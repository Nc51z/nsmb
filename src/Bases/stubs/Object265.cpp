#include "Object265.hpp"
#include "../../ProcessManager.hpp"
#include "../Player/PlayerActor.hpp"

// Field of the object 115 set by the switch
struct BlockSwitch265 : public Actor {
	u8 _pad_120[0x448];
	u8 _568; // 0x568
};

extern "C" u32 func_ov013_0213884c();
extern "C" bool func_020129b0();
extern "C" void func_02011e3c(u32);
extern "C" void func_0202004c(Vec3_32);
extern "C" void func_02020080(Vec3_32);
extern "C" void func_ov000_020acf50(u32, s16, u32);
extern "C" void func_ov010_020facfc(u32, u32, u32, u32);
extern "C" void func_ov010_0211f2a4(PlayerActor *);
extern u8 data_ov000_020cac70;
extern u8 data_ov000_020cac80;
extern s32 data_ov000_020cacf4;
extern s32 data_ov000_020cacf8;
extern s32 data_ov000_020cad14;
extern u32 data_ov000_020ca8c0;
extern u32 data_ov053_0216fda4[];
extern u16 data_ov013_0213b6dc[];
extern Object265::StateFunc data_ov013_0213bd0c;
extern Object265::StateFunc data_ov013_0213bd14;
extern Object265::StateFunc data_ov013_0213bd1c;
extern Object265::StateFunc data_ov013_0213bd24;

s32 Object265::onRender()
{
	if (!this->isState(data_ov013_0213bd0c)) {
		Vec3_16 rotation = this->rotation;
		Vec2_32 scale(0x1000, 0x1000);
		s16 offset[2];
		offset[0] = 0;
		offset[1] = -8;
		drawSprite(data_ov053_0216fda4[data_ov013_0213b6dc[this->_4a8]], this->position.x, this->position.y, 0, 0, 0, &scale, (u16)rotation.z, (u32)offset, 0);
	}
	return 1;
}

s32 Object265::onCreate()
{
	this->_4b0 = this->settings & 1;
	this->position.x += 0x8000;
	this->scale.set(0x1000);
	this->collider.initEx(this, -0x8000, 0x10000, 0x10000, 0, (void *)func_ov013_0213b2dc, (void *)func_ov013_0213b2d8, (void *)func_ov013_0213b2d4, 0, 0, NULL);
	this->collider.link();
	this->_4ae = 0;
	this->_4a8 = 0;
	this->_488 = 0x3ffff;
	this->func_ov013_0213b1dc(data_ov013_0213bd14, 0);
	this->_3e6 = 1;
	this->collisionType = 1;
	return 1;
}

bool Object265::onUpdate_0()
{
	this->func_ov013_0213a414(0);
	this->collider.updatePosition();
	return true;
}

void Object265::func_ov013_0213a414(u32 arg)
{
	(this->*this->state)(arg);
}

bool Object265::func_ov013_0213a450(u32 arg)
{
	if (this->step == 0) {
		this->_4a8 = 0;
		this->_4aa = 0xa;
		this->_460.x = this->position.x;
		this->_460.y = this->position.y;
		this->_460.z = this->position.z;
		this->_460.x -= 0x30000;
		if (this->_4b0 == 0) {
			this->_460.y -= 0x10000;
		}
		this->phase = 0;
		Vec3_32 *current = &this->position;
		this->_470.x = current->x;
		this->_470.y = current->y;
		this->_470.z = current->z;
		this->_494 = this->_470.x + 0x20000;
		this->_470.x += 0x10000;
		this->_470.y += 0x40000;
		if (this->_488 == 8) {
			((BlockSwitch265 *)ProcessManager::getNextObjectByObjectID(115, NULL))->_568 = 1;
		}
		this->step++;
	} else if (this->step != -1) {
		switch (this->phase) {
		case 0:
			this->_4aa--;
			if (this->_4aa == 0) {
				func_02022220(&this->_460);
				func_ov000_020af30c(data_ov000_020cad40, (u16)(this->_460.x >> 12), (u16)(-this->_460.y >> 12), 0, 0);
				StageEntity::func_ov000_0209ee64(this->_460.x, this->_460.y, 2, 1, 0, 3, 4);
				this->_4aa = 5;
				this->_460.x -= 0x10000;
				this->_4a8++;
				if (this->_488 != 8) {
					if (this->_4a8 >= 0xe) {
						this->_4aa = 0x78;
						this->phase = 1;
					}
				} else if (this->_4a8 >= 0x14) {
					this->_4aa = 0x78;
					this->phase = 1;
				}
			} else if (this->_4a8 == 0 && this->_4aa == 9) {
				func_ov010_020facfc(0x1000, 0x14, 0, 0);
			}
			break;
		case 1:
			if (func_ov013_0213884c() == 2) {
				if (this->_488 == 8) {
					Vec3_32 target = ((PlayerBase *)Game::getPlayer(0))->position;
					target.x += 0x140000;
					target.y += 0x30000;
					data_ov000_020cad14 = target.x;
					data_ov000_020cacf8 = -target.y;
					data_ov000_020cac80 = 2;
					func_ov010_020facfc(0xc00, 0xf0, 0, 0);
				} else {
					func_ov010_020facfc(0xc00, 0x1e, 0, 0);
				}
				((PlayerBase *)Game::getPlayer(0))->_780 |= 0x800000;
				this->_4aa = 0x50;
				this->phase = 2;
			}
			break;
		case 2:
			if ((data_ov000_020ca8c0 & 0x80000) != 0) {
				data_ov000_020ca8c0 |= 0x20000;
				if (this->_488 == 8) {
					this->_4ac = 0;
					this->phase = 3;
					this->timer = 0x3c;
				} else if (func_020129b0()) {
					this->phase = 0x1e;
				} else {
					this->_4ac = 0;
					this->phase = 3;
					this->timer = 0xa;
				}
			}
			break;
		case 3:
			this->timer--;
			if (this->timer == 0) {
				if (this->_488 != 8) {
					this->_48c = (data_ov000_020cae1c[0] + 0xc0000) & 0xfff000;
					this->timer = 0x44;
					this->_4ac = 0;
					this->phase = 4;
				} else {
					data_ov000_020cacf4 = 0x70000;
					Vec3_32 target = ((PlayerBase *)Game::getPlayer(0))->position;
					target.y += 0x20000;
					data_ov000_020cad14 = target.x;
					data_ov000_020cacf8 = -target.y;
					data_ov000_020cac80 = 2;
					func_ov010_020facfc(0x1000, 0x28, 0, 0);
					data_ov000_020ca8d0 |= 0x8000;
					this->timer = 0x3c;
					this->_4ac = 0;
					this->phase = 0x32;
				}
			}
			break;
		case 4:
			this->timer--;
			if (this->timer == 0) {
				if (this->_4ac == 0) {
					data_ov000_020ca8c0 |= 0x4000000;
					data_ov000_020ca8d0 |= 0x8000;
				}
				this->timer = 8;
				bool done = false;
				switch (this->_488) {
				case 6:
					done = this->func_ov013_0213ae08(4);
					break;
				case 7:
					done = this->func_ov013_0213ae08(4);
					break;
				case 8: {
					Vec3_32 *target = &((BlockSwitch265 *)ProcessManager::getNextObjectByObjectID(115, NULL))->position;
					this->_470.x = target->x;
					this->_470.y = target->y;
					this->_470.z = target->z;
					this->_470.x -= 0x10000;
					this->func_ov013_0213ad28();
					this->phase = 0x32;
					break;
				}
				default:
					data_ov000_020ca8c0 |= 0x10;
					break;
				}
				if (done) {
					this->phase = 0x28;
					this->timer = 0x1f;
				}
			}
			break;
		case 0x28:
			this->timer--;
			if (this->timer == 0) {
				func_ov010_020facfc(0x1000, 0x14, 0, 0);
				data_ov000_020cacf4 = this->_48c;
				data_ov000_020cac70 = 1;
				this->timer = 0x1e;
				this->phase = 5;
			}
			break;
		case 5:
			this->timer--;
			if (this->timer == 0) {
				data_ov000_020ca8c0 |= 0x40000;
				this->phase = 6;
			}
			break;
		case 6:
			if (data_ov000_020cae1c[0] >= this->_48c - 0x30000) {
				data_ov000_020ca8c0 &= ~0x40000;
				this->phase = 7;
			}
			break;
		case 7:
			if (data_ov000_020cae1c[0] >= this->_48c - 0x38000) {
				data_ov000_020ca8c0 |= 0x200000;
				this->phase = 8;
			}
			break;
		case 8:
			if (this->_48c == data_ov000_020cae1c[0]) {
				func_ov000_020acf50(data_ov000_020cad40, this->_48c >> 12, 1);
				func_ov000_020acf50(data_ov000_020cad40, (this->_48c >> 12) + 0x100, 0);
				data_ov000_020cac80 = 1;
				func_ov010_020facfc(0xc00, 0x14, 0, 0);
				this->phase = 0xa;
				this->timer = 0x12c;
			}
			break;
		case 0xa:
			if ((data_ov000_020ca8c0 & 0x100000) != 0) {
				data_ov000_020ca8c0 |= 0x10;
				this->phase = 0x14;
			}
			break;
		case 0x14:
			break;
		case 0x1e:
			if ((data_ov000_020ca8c0 & 0x20000) == 0) {
				this->timer = 0x5a;
				this->phase = 0x1f;
			}
			break;
		case 0x1f:
			this->timer--;
			if (this->timer == 0) {
				GlobalFader.fadingMode = 3;
				data_ov000_020ca8c0 |= 0x10;
				this->phase = 0x14;
			}
			break;
		case 0x32:
			this->timer--;
			if (this->timer == 0) {
				Vec3_32 *target = &((BlockSwitch265 *)ProcessManager::getNextObjectByObjectID(115, NULL))->position;
				this->_470.x = target->x;
				this->_470.y = target->y;
				this->_470.z = target->z;
				this->_470.x -= 0x20000;
				this->func_ov013_0213ad28();
				this->phase = 0x33;
			}
			break;
		case 0x33:
			((BlockSwitch265 *)ProcessManager::getNextObjectByObjectID(115, NULL))->_568 = 1;
			this->phase = 0x34;
			break;
		case 0x34:
			break;
		}
	}
	return true;
}

void Object265::func_ov013_0213ad28()
{
	for (s32 i = 0; i < 4; i++) {
		func_ov000_020af30c(data_ov000_020cad40, (u16)(this->_470.x >> 12), (u16)(-this->_470.y >> 12), 0, 0);
		StageEntity::func_ov000_0209ee64(this->_470.x, this->_470.y, 2, 1, 0, 3, 4);
		Vec3_32 effectPosition = this->_470;
		effectPosition.x += 0x8000;
		effectPosition.y -= 0x8000;
		func_02022220(&effectPosition);
		this->_470.x += 0x10000;
	}
}

bool Object265::func_ov013_0213ae08(u32 count)
{
	func_ov000_020af30c(data_ov000_020cad40, (u16)(this->_470.x >> 12), (u16)(-this->_470.y >> 12), 0, 0);
	StageEntity::func_ov000_0209ee64(this->_470.x, this->_470.y, 2, 1, 0, 3, 7);
	Vec3_32 effectPosition = this->_470;
	effectPosition.x += 0x8000;
	effectPosition.y -= 0x8000;
	func_02022220(&effectPosition);
	this->_470.y -= 0x10000;
	this->_4ac++;
	if (this->_4ac >= count) {
		return true;
	}
	return false;
}

bool Object265::func_ov013_0213aef8(u32 arg)
{
	if (this->step == 0) {
		PlayerActor *player = (PlayerActor *)Game::getPlayer(0);
		player->_7b7 = 0;
		data_ov000_020ca298 = 0;
		data_ov000_020ca8c0 |= 1;
		func_02011e3c(0x3c);
		this->_3e6 = 1;
		func_ov010_0211f2a4(player);
		this->_4a8 = 1;
		this->_4aa = 2;
		this->_4a4 = ((u8 *)&this->_33c)[0] - 1;
		func_02012398(8, &this->position);
		this->collider.initEx(this, -0x8000, 0x4000, 0x8000, 0, (void *)func_ov013_0213b2dc, (void *)func_ov013_0213b2d8, (void *)func_ov013_0213b2d4, 0, 0, NULL);
		this->step++;
	} else if (this->step != -1) {
		if (this->_4aa != 0) {
			this->_4aa--;
		}
		if (this->_4aa == 0) {
			this->_4a8++;
			if (this->_4a8 >= 2) {
				this->setTimedEvent((u8)this->_4a4, 0, 1, 0, 0);
				this->func_ov013_0213b1dc(data_ov013_0213bd1c, 0);
				Vec3_32 effectPosition = this->position;
				effectPosition.x -= 0x40000;
				effectPosition.y -= 0x40000;
				func_0202004c(effectPosition);
				effectPosition = this->position;
				effectPosition.x += 0x4000;
				func_02020080(effectPosition);
			}
		}
	}
	return true;
}

bool Object265::func_ov013_0213b110(u32 arg)
{
	if (this->step == 0) {
		this->step++;
	} else if (this->step != -1) {
		if (this->_488 == 0x3ffff) {
			Base *object = ProcessManager::getNextObjectByObjectID(114, NULL);
			if (object != NULL) {
				this->_480 = ProcessManager::getObjectByID(object->guid)->settings;
				this->_488 = this->_480 & 0xf;
				this->_484 = (this->_480 >> 20) & 0xff;
			}
		}
		if (this->_4ae != 0) {
			this->collider.unlink();
			this->func_ov013_0213b1dc(data_ov013_0213bd24, 0);
			if (this->_488 == 0x3ffff) {
				this->_488 = 8;
			}
		}
	}
	return true;
}

bool Object265::func_ov013_0213b1dc(StateFunc state, u32 arg)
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
	return true;
}

void Object265::func_ov013_0213b2dc(Object265 *self, StageEntity *entity)
{
	bool isPlayer = entity->actorType == 1;
	if (isPlayer) {
		if (self->_4a6 == 0) {
			self->_4ae = 1;
		}
	}
}

void Object265::func_ov013_0213b2d4()
{
}

void Object265::func_ov013_0213b2d8()
{
}

s32 Object265::onDestroy()
{
	this->collider.unlink();
	return 1;
}

void *Object265::create()
{
	return new Object265();
}

// 0x0213bd2c
ActorProfile Object265_Profile = { Object265::create, 265, 155, NULL };
