#include "Object212.hpp"
#include "../Player/PlayerBase.hpp"

extern AcConfig data_ov116_0218ef98;
extern u8 data_ov116_0218ef8c;
extern s16 data_0208b350[2];
extern Object212::StateFunc data_ov116_0218f0e0;
extern Object212::StateFunc data_ov116_0218f0e8;
extern Object212::StateFunc data_ov116_0218f0f0;
extern Object212::StateFunc data_ov116_0218f0f8;
extern Object212::StateFunc data_ov116_0218f100;
extern Object212::StateFunc data_ov116_0218f108;
extern Object212::StateFunc data_ov116_0218f110;
extern Object212::StateFunc data_ov116_0218f118;
extern Object212::StateFunc data_ov116_0218f120;
extern Object212::StateFunc data_ov116_0218f128;
extern Object212::StateFunc data_ov116_0218f130;
extern Object212::StateFunc data_ov116_0218f138;
extern Object212::StateFunc data_ov116_0218f140;
extern Object212::StateFunc data_ov116_0218f148;
extern Object212::StateFunc data_ov116_0218f150;
extern Object212::StateFunc data_ov116_0218f158;
extern Object212::StateFunc data_ov116_0218f160;

static inline s32 Math_abs(s32 value)
{
	return value < 0 ? -value : value;
}

static inline bool isMega(PlayerBase *player)
{
	return data_0208b350[player->linked_player] != 0;
}

static inline bool isMini(PlayerBase *player)
{
	return player->powerup == 3;
}

inline void Object212::shake()
{
	if (this->shakeTimer == 0) {
		if (this->isFlipped != 0) {
			this->_688.z = -0x1800;
		} else {
			this->_688.z = 0x1800;
		}
	} else {
		if (this->_6c5 == 0) {
			this->shakeAngle += 0x120;
			if (this->shakeAngle >= 0x200) {
				this->_6c5 = 1;
			}
			if (this->isFlipped != 0) {
				this->_688.z = this->shakeAngle - 0x1800;
			} else {
				this->_688.z = this->shakeAngle + 0x1800;
			}
		} else {
			this->shakeAngle -= 0x120;
			if (this->shakeAngle <= -0x200) {
				this->_6c5 = 0;
			}
			if (this->isFlipped == 0) {
				this->_688.z = 0x1800 - this->shakeAngle;
			} else {
				this->_688.z = -0x1800 - this->shakeAngle;
			}
		}
		this->shakeTimer--;
	}
}

bool Object212::func_ov116_0218ddc4(u32 arg)
{
	if (this->step == 0) {
		if (this->player != NULL) {
			this->_6b0 = 0;
		} else {
			this->_6b0 = 0xa0;
		}
		this->step++;
	} else if (this->step != -1) {
		this->shake();
		if (this->player == NULL && this->_6b0 < 0x46 && this->_678.y > 0) {
			this->_678.y -= 0x40;
			if (this->_678.y < 0) {
				this->_678.y = 0;
			}
		}
		if (this->player != NULL) {
			if ((this->player->_780 & 0x10000) == 0) {
				Vec3_32 soundPosition(this->_648.x, this->_648.y, 0x200000);
				func_02022b64(0x96, &soundPosition);
				func_02022b64(0x97, &soundPosition);
				this->func_ov116_0218eac0(data_ov116_0218f0f0, 0);
			} else if (this->_6b0 == 0) {
				if (this->player->func_ov011_0212c52c()) {
					this->_6b0 = 1;
				}
			} else {
				if (this->_6b0 < 3) {
					this->_678.y += this->_6b0 * 0xc0;
				} else {
					this->_678.y -= (this->_6b0 - 3) * 0xc0;
				}
				this->_6b0++;
				if (this->_6b0 >= 6) {
					this->_6b0 = 0;
				}
			}
		} else if (this->_6b0 != 0) {
			this->_6b0--;
		} else {
			this->func_ov116_0218eac0(data_ov116_0218f118, 0);
		}
	}
	return true;
}

bool Object212::func_ov116_0218e058(u32 arg)
{
	if (this->step == 0) {
		this->activeCollider.unlink();
		this->_648.z = 0x200000;
		func_02012398(0xb6, &this->_648);
		this->_6c2 = 4;
		if (this->player != NULL) {
			this->_648.y -= 0x4000;
		}
		{
			Vec3_32 soundPosition(this->_648.x, this->_648.y + 0x8000, this->_648.z + 0x40000);
			func_02022b64(0xe1, &soundPosition);
		}
		this->step++;
	} else if (this->step != -1) {
		if (this->_6b0 == 0) {
			if (this->_6c6 < 0xd) {
				this->_6c6 += 3;
				if (this->isFlipped == 0) {
					this->_688.z = this->_6c6 * 0x100 + 0xc00;
				} else {
					this->_688.z = -0xc00 - this->_6c6 * 0x100;
				}
			} else {
				this->shake();
			}
		} else {
			this->_6b0--;
		}
		if (this->scale.y > 0) {
			this->scale.y -= 0x800;
			if (this->scale.y < 0) {
				this->scale.y = 0;
				this->func_ov116_0218eac0(data_ov116_0218f108, 0);
			}
		} else {
			this->scale.y = 0;
			this->func_ov116_0218eac0(data_ov116_0218f100, 0);
		}
	}
	return true;
}

bool Object212::func_ov116_0218e2c4(u32 arg)
{
	if (this->step == 0) {
		this->shakeAngle = 0;
		this->_6c5 = 0;
		this->shakeTimer = 0x14;
		this->rotation.z = 0;
		this->velocity.y = 0;
		this->gravity = 0x300;
		this->_6b0 = 0xe;
		this->_6c6 = 0;
		this->step++;
	} else if (this->step != -1) {
		if (this->_6b0 == 0) {
			if (this->_6c6 < 0xd) {
				this->_6c6 += 3;
				if (this->isFlipped == 0) {
					this->_688.z = this->_6c6 * 0x100 + 0xc00;
				} else {
					this->_688.z = -0xc00 - this->_6c6 * 0x100;
				}
			} else {
				this->shake();
			}
		} else {
			this->_6b0--;
		}
		if (this->rotation.z != 0) {
			if (this->isFlipped == 0) {
				this->rotation.z -= 0x200;
			} else {
				this->rotation.z += 0x200;
			}
		}
		this->scale.y += 0xc0;
		Vec3_32 previous = this->position;
		this->position = this->_648;
		if (this->player != NULL) {
			this->position.y = this->player->position.y;
		} else {
			this->velocity.y -= this->gravity;
			this->func_ov000_0209c85c();
		}
		this->_648 = this->position;
		if (this->collisionMgr.func_ov000_020a917c()) {
			if (this->player == NULL) {
				this->_648.y = this->position.y - 0x4000;
			}
			this->func_ov116_0218eac0(data_ov116_0218f128, 0);
		} else if (this->player != NULL) {
			if ((this->player->_788 & 1) != 0) {
				this->func_ov116_0218eac0(data_ov116_0218f0f8, 0);
			} else if ((this->player->_780 & 0x10000) == 0) {
				{
					Vec3_32 soundPosition(this->_648.x, this->_648.y, 0x200000);
					func_02022b64(0x96, &soundPosition);
					func_02022b64(0x97, &soundPosition);
				}
				this->func_ov116_0218eac0(data_ov116_0218f0e0, 0);
			}
		}
		this->position = previous;
		this->hitbox.y = this->_648.y - this->_658.y + 0x5000;
		this->activeCollider.rect = this->hitbox;
		UnkRect32 view;
		s32 offsetY = this->viewOffset.y << 12;
		s32 height = this->activeSize.y << 11;
		if (func_0201f184(this->_2be, &view) == NULL) {
			return true;
		}
		Vec2_32 relative;
		Vec2_32 center;
		Vec2_32 size;
		size.y = height + 0x30000;
		center.y = -(this->_648.y + offsetY + size.y);
		relative.y = center.y + view.y;
		if ((u32)(relative.y + size.y) >= (u32)view.h) {
			this->position = this->_638;
			this->_648 = this->_638;
			this->func_ov116_0218eac0(data_ov116_0218f110, 1);
		}
	}
	return true;
}

bool Object212::func_ov116_0218e730(u32 arg)
{
	if (this->step == 0) {
		this->shakeTimer = 0x10;
		this->gravity = 0x80;
		this->step++;
	} else if (this->step != -1) {
		this->rotation.z = this->_688.z;
		this->scale.y += 0x20;
		this->velocity.y -= this->gravity;
		Vec3_32 previous = this->position;
		this->position = this->_648;
		this->func_ov000_0209c85c();
		this->_648 = this->position;
		this->position = previous;
		this->shakeTimer--;
		if (this->shakeTimer == 0) {
			this->func_ov116_0218eac0(data_ov116_0218f130, 0);
		}
	}
	return true;
}

bool Object212::func_ov116_0218e850(u32 arg)
{
	if (this->step == 0) {
		this->shakeTimer = 0x2e;
		this->shakeAngle = 0;
		this->_6c5 = 0;
		func_02012398(0xb5, &this->_648);
		this->step++;
	} else if (this->step != -1) {
		this->shakeTimer--;
		if (this->shakeTimer == 0) {
			if (this->isFlipped != 0) {
				this->_688.z = -0xc00;
			} else {
				this->_688.z = 0xc00;
			}
			this->_648 = this->_658;
			this->func_ov116_0218eac0(data_ov116_0218f138, 0);
		} else {
			if (this->_6c5 == 0) {
				this->shakeAngle += 0xc0;
				if (this->shakeAngle >= 0x200) {
					this->_6c5 = 1;
				}
				if (this->isFlipped != 0) {
					this->_648.y = this->_658.y - this->shakeAngle * 8;
					this->_688.z = this->shakeAngle - 0xc00;
				} else {
					this->_648.y = this->_658.y + this->shakeAngle * 8;
					this->_688.z = this->shakeAngle + 0xc00;
				}
			} else {
				this->shakeAngle -= 0xc0;
				if (this->shakeAngle <= -0x200) {
					this->_6c5 = 0;
				}
				if (this->isFlipped != 0) {
					this->_648.y = this->_658.y + this->shakeAngle * 8;
					this->_688.z = -0xc00 - this->shakeAngle;
				} else {
					this->_648.y = this->_658.y - this->shakeAngle * 8;
					this->_688.z = 0xc00 - this->shakeAngle;
				}
			}
		}
		this->rotation.z = this->_688.z;
	}
	return true;
}

bool Object212::func_ov116_0218ea24(u32 arg)
{
	if (this->step == 0) {
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->step++;
	} else if (this->step != -1) {
		Vec2_32 distance;
		this->getDistanceToPlayer((s32)&distance.x, (s32)&distance.y);
		if (Math_abs(distance.x) < 0x50) {
			this->func_ov116_0218eac0(data_ov116_0218f140, 0);
		}
	}
	return true;
}
bool Object212::func_ov116_0218eac0(StateFunc state, u32 arg)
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

void Object212::_31()
{
	Vec3_32 soundPosition(this->_648.x, this->_648.y, 0x200000);
	func_02022b64(0x96, &soundPosition);
	func_02022b64(0x97, &soundPosition);
	this->func_ov116_0218eac0(data_ov116_0218f148, 0);
}

void Object212::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	this->player = player;
	if (!isMega(this->player) && !isMini(this->player)) {
		this->player->func_ov011_0212bf58();
		this->activeCollider.unlink();
		this->_648.z = 0x200000;
		if (this->state != data_ov116_0218f160) {
			this->func_ov116_0218eac0(data_ov116_0218f158, 0);
		}
	} else {
		Vec3_32 soundPosition(this->_648.x, this->_648.y, 0x200000);
		func_02022b64(0x96, &soundPosition);
		func_02022b64(0x97, &soundPosition);
		this->func_ov116_0218eac0(data_ov116_0218f150, 0);
	}
}

bool Object212::onUpdate_0()
{
	(this->*this->state)(0);
	this->destroyInactive(0);
	return true;
}

s32 Object212::onRender()
{
	Vec3_32 position = this->_648;
	if (this->state != data_ov116_0218f0e8) {
		MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
		MTX::rotate(Game_modelMatrix, this->rotation.x, this->rotation.y, this->rotation.z);
		if (this->_6c2 == 4) {
			if (this->_678.y > 0) {
				this->model[3].matrix = Game_modelMatrix;
				this->model[3].render(&this->_678);
			}
		} else if (this->scale.y > 0) {
			this->model[0].matrix = Game_modelMatrix;
			this->model[0].render(&this->scale);
		}
	}
	position = this->_668;
	position.z = -0x1000;
	Vec3_32 scale;
	scale.set(0x1000);
	MTX::setTranslation(Game_modelMatrix, position.x, position.y, position.z);
	MTX::rotate(Game_modelMatrix, this->_688.x, this->_688.y, this->_688.z);
	this->model[this->isFlipped + 1].matrix = Game_modelMatrix;
	this->model[this->isFlipped + 1].render(&scale);
	return 1;
}

bool Object212::onHeapCreated()
{
	if (!this->model[0].create(FS::Cache::getFile(0x54b), 0, 0)) {
		return false;
	}
	if (!this->model[1].create(FS::Cache::getFile(0x549), 0, 0)) {
		return false;
	}
	if (!this->model[2].create(FS::Cache::getFile(0x54a), 0, 0)) {
		return false;
	}
	if (this->model[3].create(FS::Cache::getFile(0x54c), 0, 0)) {
		return true;
	}
	return false;
}

s32 Object212::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	this->collisionType = 1;
	for (s32 i = 0; i < 4; i++) {
		Ns_3dModelSetMaterialFlag(this->model[i].model, 1, 0x80);
		Ns_3dModelSetMaterialFlag(this->model[i].model, 1, 0x400);
	}
	this->scale.set(0x1000);
	this->activeCollider.init(this, data_ov116_0218ef98, 0);
	this->activeCollider.link();
	this->collisionMgr.func_ov000_020ab010(this, &data_ov116_0218ef8c, 0, 0, 0);
	this->collisionMgr.__1 = NULL;
	this->isFlipped = (this->settings & 1) != 0;
	this->_688 = this->rotation;
	this->_638 = this->position;
	this->_648 = this->position;
	this->_668 = this->position;
	if (this->isFlipped == 0) {
		this->_668.x += 0x5000;
		this->_648.x += 0x17000;
		this->_648.y += 0x5000;
		this->_688.z = 0xc00;
		this->hitbox.x = 0x17000;
		this->hitbox.y = 0x5000;
	} else {
		this->_668.x -= 0x5000;
		this->_648.x -= 0x17000;
		this->_648.y += 0x5000;
		this->_688.z = -0xc00;
		this->hitbox.x = -0x17000;
		this->hitbox.y = 0x5000;
	}
	this->hitbox.halfWidth = 0xc000;
	this->hitbox.halfHeight = 0x6000;
	this->activeCollider.rect = this->hitbox;
	this->rotation.z = this->_688.z;
	this->_658 = this->_648;
	this->_6c6 = 0;
	this->player = NULL;
	this->_678 = this->scale;
	this->_6c2 = 0;
	this->func_ov116_0218eac0(data_ov116_0218f120, 0);
	return 1;
}

bool Object212::loadResources()
{
	FS::Cache::loadFile(0x549, false);
	FS::Cache::loadFile(0x54a, false);
	FS::Cache::loadFile(0x54b, false);
	FS::Cache::loadFile(0x54c, false);
	return true;
}

bool Object212::func_ov116_0218dd6c(u32 arg0)
{
	if (this->step == 0) {
		this->activeCollider.unlink();
		if (arg0 == 0) {
			func_02012398(0xb6, &this->position);
		}
		this->step++;
	}
	return true;
}

void *Object212::create()
{
	return new Object212();
}

// 0x0218f168
ActorProfile Object212_Profile = { Object212::create, 212, 258, Object212::loadResources };
