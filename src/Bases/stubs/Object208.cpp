#include "Object208.hpp"
#include "../Player/PlayerBase.hpp"

extern Object208::StateFunc data_ov096_02188160;
extern Object208::StateFunc data_ov096_02188168;
extern Object208::StateFunc data_ov096_02188170;
extern Object208::StateFunc data_ov096_02188178;
extern Object208::StateFunc data_ov096_02188180;
extern Object208::StateFunc data_ov096_02188188;
extern Object208::StateFunc data_ov096_02188190;
extern Object208::StateFunc data_ov096_02188198;
extern Object208::StateFunc data_ov096_021881a0;
extern Object208::StateFunc data_ov096_021881a8;
extern Object208::StateFunc data_ov096_021881b0;
extern Object208::StateFunc data_ov096_021881b8;
extern Object208::StateFunc data_ov096_021881c0;
extern Object208::StateFunc data_ov096_021881c8;
extern Object208::StateFunc data_ov096_021881d0;
extern Object208::StateFunc data_ov096_021881d8;
extern Object208::StateFunc data_ov096_021881e0;
extern Object208::StateFunc data_ov096_021881e8;
extern Object208::StateFunc data_ov096_021881f0;
extern Object208::StateFunc data_ov096_021881f8;
extern Object208::StateFunc data_ov096_02188200;

// Actor standing on a platform
struct Rider {
	u32 _0; // 0x00
	StageActor *player; // 0x04
	u32 _8; // 0x08
	Rider *next; // 0x0c
};

extern "C" bool func_0201bd60(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_0201c080(void *);
void func_ov054_021646e0(s32, s32);

extern "C" bool func_0201c01c(void *);

bool Object208::loadResources()
{
	FS::Cache::loadFile(0x4b6, false);
	return true;
}

s32 Object208::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform);
	return 1;
}

bool Object208::onHeapCreated()
{
	if (this->model.create(FS::Cache::getFile(0x4b6), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object208::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	this->isPersistent = (this->settings & 1) ? 1 : 0;
	this->_49e = 0;
	this->_4a0 = 0;
	this->_4a2 = 0;
	this->_4a4 = 0;
	this->scale.set(0x1000);
	this->rotation.x = 0x4000;
	this->rotation.z = 0x4000;
	this->position.z = 0x60000;
	this->waterHeight = data_ov000_020cae0c[data_02085a7c];
	func_0201bd60(&this->rotatingPlatform, this, 0, 0x10000, 0x4000, 0x1c000, -0x1c000, 0, 0, 0);
	this->rotatingPlatform.flags = 6;
	func_0201c080(&this->rotatingPlatform);
	this->func_ov096_02187d08(data_ov096_02188170, 0);
	return 1;
}

bool Object208::onUpdate_0()
{
	this->waterHeight = data_ov000_020cae0c[data_02085a7c];
	(this->*this->state)(0);
	if (this->_49e != 0) {
		this->_49e--;
		this->rotation.x += 0x400;
		if (this->_49e == 0) {
			this->_4a2 = 0x401;
			this->_4aa = 0;
		}
	} else if (this->_4a2 != 0) {
		this->rotation.x += this->_4a2;
		if (this->_4a2 >= 0x200) {
			this->_4a2 -= 0x30;
		} else if (this->_4aa == 0) {
			if (this->_4a2 >= -0x200) {
				this->_4a2 -= 0x20;
			} else if (this->_4a2 >= -0x400) {
				this->_4a2 -= 0x10;
			} else {
				this->_4aa = 1;
				this->_4a2 += 0x10;
			}
		} else {
			if (this->_4a2 >= -0x100) {
				this->_4a2 += 4;
			} else {
				this->_4a2 += 8;
			}
			if (this->_4a2 >= 0) {
				this->_4a2 = 0;
			}
		}
	}
	if (this->_4a0 != 0) {
		this->_4a0--;
		this->rotation.x += 0x200;
		if (this->_49e == 0) {
			this->_4a4 = 0x301;
			this->_4ab = 0;
		}
	} else if (this->_4a4 != 0) {
		this->rotation.x += this->_4a4;
		if (this->_4a4 >= 0x200) {
			this->_4a4 -= 0x30;
		} else if (this->_4ab == 0) {
			if (this->_4a4 >= -0x100) {
				this->_4a4 -= 0x20;
			} else if (this->_4a4 >= -0x200) {
				this->_4a4 -= 0x10;
			} else {
				this->_4ab = 1;
				this->_4a4 += 0x10;
			}
		} else {
			if (this->_4a4 >= -0x100) {
				this->_4a4 += 4;
			} else {
				this->_4a4 += 8;
			}
			if (this->_4a4 >= 0) {
				this->_4a4 = 0;
			}
		}
	}
	this->rotatingPlatform.update();
	this->func_ov000_0209c85c();
	if (this->isPersistent == 0) {
		this->destroyInactive(0);
	}
	return true;
}

s32 Object208::onRender()
{
	MTX::setTranslation(Game_modelMatrix, this->position.x, this->position.y, this->position.z);
	MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render(&this->scale);
	return 1;
}

// Bounces on the water until it stops
bool Object208::func_ov096_02187250(u32 arg)
{
	if (this->step == 0) {
		if (this->velocity.y >= 0x1800) {
			this->bounce = 4;
		} else if (this->velocity.y >= 0x1000) {
			this->bounce = 3;
		} else if (this->velocity.y > 0xd00) {
			this->bounce = 2;
		} else {
			this->bounce = 1;
		}
		this->velocity.y >>= 2;
		this->sinkSpeed ^= -1;
		this->sinkSpeed++;
		this->step++;
	} else if (this->step != -1) {
		if (this->func_ov096_02187cb0() && this->riderPowerup != 4) {
			this->func_ov096_02187d08(data_ov096_02188168, 0);
		} else {
			this->velocity.y -= this->sinkSpeed;
			if (this->sinkSpeed > 0) {
				if (this->position.y < this->waterHeight - (this->bounce << 12)) {
					this->sinkSpeed ^= -1;
					this->sinkSpeed++;
					this->velocity.y >>= 1;
					this->bounce >>= 2;
				}
			} else if (this->position.y > this->waterHeight) {
				this->sinkSpeed ^= -1;
				this->sinkSpeed++;
				this->velocity.y >>= 2;
				if (this->bounce == 0) {
					this->position.y = this->waterHeight;
					this->func_ov096_02187d08(data_ov096_02188160, 0);
				}
			}
		}
	}
	return true;
}

bool Object208::func_ov096_021873f4(u32 arg)
{
	if (this->step == 0) {
		this->sinkSpeed = -0x100;
		this->_4a9 = 0;
		this->step++;
	} else if (this->step != -1) {
		if (this->velocity.y < 0x2000) {
			this->velocity.y -= this->sinkSpeed;
		}
		if (this->position.y >= this->waterHeight - 0x10000) {
			this->sinkSpeed = 0x80;
			this->func_ov096_02187d08(data_ov096_02188178, 0);
		}
		if (this->position.y > this->waterHeight) {
			this->func_ov096_02187d08(data_ov096_021881a0, 0);
			Vec3_32 splashPosition(this->position.x, data_ov000_020cae0c[data_02085a7c], 0x80000);
			splashPosition.y -= 0x8000;
			func_02012398(0x173, &this->position);
			func_ov054_021646e0(this->position.x, 2);
		}
	}
	return true;
}

bool Object208::func_ov096_0218751c(u32 arg)
{
	if (this->step == 0) {
		this->sinkSpeed = -0x100;
		this->_4a9 = 0;
		this->step++;
	} else if (this->step != -1) {
		if (this->func_ov096_02187cb0() && this->riderPowerup != 4) {
			this->rotatingPlatform.flags &= ~0x40;
			this->func_ov096_02187d08(data_ov096_02188188, 0);
		} else {
			if (this->velocity.y < 0x2000) {
				this->velocity.y -= this->sinkSpeed;
			}
			if (this->position.y > this->waterHeight) {
				this->func_ov096_02187d08(data_ov096_02188180, 0);
				Vec3_32 splashPosition(this->position.x, data_ov000_020cae0c[data_02085a7c], 0x80000);
				splashPosition.y -= 0x8000;
				func_02012398(0x173, &this->position);
				func_ov054_021646e0(this->position.x, 2);
			}
		}
	}
	return true;
}

bool Object208::func_ov096_02187654(u32 arg)
{
	if (this->step == 0) {
		this->stateTimer = 0;
		this->_4a9 = 0;
		this->step++;
	} else if (this->step != -1) {
		this->velocity.y -= this->sinkSpeed;
		this->stateTimer++;
		if (this->stateTimer >= 2) {
			this->_4a0 = 0x14;
			this->sinkSpeed = -0x100;
			this->func_ov096_02187d08(data_ov096_02188190, 0);
		}
	}
	return true;
}

// Rises until the players are thrown off
bool Object208::func_ov096_021876ec(u32 arg)
{
	if (this->step == 0) {
		this->sinkSpeed = 0x100;
		this->_4a9 = 0;
		this->step++;
	} else if (this->step != -1) {
		if (!this->func_ov096_02187cb0()) {
			this->_49e = 0x14;
			this->sinkSpeed = -0x100;
			this->func_ov096_02187d08(data_ov096_02188200, 0);
		} else {
			if (this->velocity.y >= -0x2000) {
				this->velocity.y -= this->sinkSpeed;
			}
			if (this->position.y > this->waterHeight - 0x14000 && this->_4a9 == 0) {
				this->velocity.y >>= 1;
				this->_4a9 = 1;
			} else if (this->velocity.y < 0) {
				s32 height = 0x40000;
				if (this->riderPowerup == 3) {
					height = 0x80000;
				}
				if (this->position.y >= this->waterHeight - height) {
					this->rotatingPlatform.flags &= ~0x40;
				} else {
					this->rotatingPlatform.flags |= 0x40;
					((PlayerBase *)Game::getPlayer(0))->virt_20(0x1000, 0, 0, 1, 0);
					this->func_ov096_02187d08(data_ov096_02188198, 0);
				}
			}
		}
	}
	return true;
}

bool Object208::func_ov096_02187860(u32 arg)
{
	if (this->step == 0) {
		if (this->riderPowerup == 4) {
			this->_498 = 0x80;
		} else if (this->riderPowerup == 0) {
			this->_498 = 0x800;
		} else {
			this->_498 = 0x1000;
		}
		this->velocity.y = 0;
		this->step++;
	} else if (this->step == -1) {
		this->_498 = 0;
	} else if (!this->func_ov096_02187cb0()) {
		this->velocity.y += this->_498;
		if (this->position.y > this->waterHeight) {
			this->position.y = this->waterHeight;
			if (this->riderPowerup == 4) {
				this->_4a0 = 0x14;
				this->func_ov096_02187d08(data_ov096_021881c0, 0);
			} else {
				this->_49e = 0x14;
				this->func_ov096_02187d08(data_ov096_021881b8, 0);
			}
		}
	} else if (this->riderPowerup == 4) {
		this->velocity.y += this->_498;
		if (this->position.y > this->waterHeight) {
			this->position.y = this->waterHeight;
			this->func_ov096_02187d08(data_ov096_021881b0, 0);
		}
	} else {
		this->func_ov096_02187d08(data_ov096_021881a8, 0);
	}
	return true;
}

bool Object208::func_ov096_021879c8(u32 arg)
{
	if (this->step == 0) {
		if (this->riderPowerup == 4) {
			this->_498 = 0x200;
		} else {
			this->_498 = 0xc0;
		}
		this->velocity.y = 0;
		this->step++;
	} else if (this->step == -1) {
		this->_498 = 0;
	} else if (this->func_ov096_02187cb0()) {
		this->velocity.y -= this->_498;
		if (this->position.y < this->waterHeight - 0x4000) {
			if (this->riderPowerup == 4) {
				this->func_ov096_02187d08(data_ov096_021881d8, 0);
			} else {
				this->position.y = this->waterHeight - 0x4000;
				this->velocity.y = 0;
				this->sinkSpeed = 0x80;
				Vec3_32 splashPosition(this->position.x, data_ov000_020cae0c[data_02085a7c], 0x80000);
				splashPosition.y -= 0x8000;
				func_02012398(0x173, &this->position);
				func_ov054_021646e0(this->position.x, 2);
				this->func_ov096_02187d08(data_ov096_021881d0, 0);
			}
		}
	} else {
		if (this->riderPowerup == 4) {
			this->_4a0 = 0x14;
		} else {
			this->_49e = 0x14;
		}
		this->func_ov096_02187d08(data_ov096_021881c8, 0);
	}
	return true;
}

bool Object208::func_ov096_02187b5c(u32 arg)
{
	if (this->step == 0) {
		this->velocity.y = 0;
		this->_498 = 0;
		this->sinkSpeed = 0;
		this->position.y = this->waterHeight;
		this->step++;
	} else if (this->step != -1) {
		if (this->func_ov096_02187cb0()) {
			if (this->riderPowerup == 4) {
				if (!this->func_ov096_02187cb0()) {
					this->func_ov096_02187d08(data_ov096_021881f0, 0);
				}
			} else {
				this->func_ov096_02187d08(data_ov096_021881e8, 0);
			}
		} else {
			this->_4a0 = 0x14;
			this->func_ov096_02187d08(data_ov096_021881e0, 0);
		}
	}
	return true;
}

// Floats until a player stands on it
bool Object208::func_ov096_02187c38(u32 arg)
{
	if (this->step == 0) {
		this->velocity.y = 0;
		this->_498 = 0;
		this->sinkSpeed = 0;
		this->step++;
	} else if (this->step != -1) {
		if (!this->func_ov096_02187cb0()) {
			this->position.y = this->waterHeight;
		} else {
			this->func_ov096_02187d08(data_ov096_021881f8, 0);
		}
	}
	return true;
}

// Looks for a player standing on the platform
bool Object208::func_ov096_02187cb0()
{
	for (Rider *rider = (Rider *)this->rotatingPlatform.manager; rider != NULL; rider = rider->next) {
		if (rider->player->actorType == 1) {
			this->riderPowerup = ((PlayerBase *)Game::getPlayer(this->activeCollider._a7))->powerup;
			return true;
		}
	}
	return false;
}
void Object208::func_ov096_02187d08(StateFunc state, u32 arg)
{
	if (this->state != state) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(arg);
		}
		this->state = state;
		if (this->state != NULL) {
			this->step = 0;
			(this->*this->state)(arg);
		}
	}
}

void *Object208::create()
{
	return new Object208();
}

// 0x02188208
ActorProfile Object208_Profile = { Object208::create, 208, 255, Object208::loadResources };
