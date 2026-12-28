#include "Object91.hpp"
#include "../Player/PlayerActor.hpp"

static inline bool isInState(Object91 *actor, bool (Object91::**state)())
{
	return actor->_4cc == state;
}

extern const AcConfig data_ov036_02143590;
extern u8 data_ov036_02143584[];
extern u8 data_ov036_02143578[];
extern bool (Object91::*data_ov036_021438a0)();

extern s32 data_ov036_02143560[];
extern s32 data_ov036_02143570[];
extern s32 data_ov036_02143568[];
extern "C" void func_020226e4(s32, s32, s32);
extern bool (Object91::*data_ov036_021438d0)();
extern bool (Object91::*data_ov036_021438e8)();

extern bool (Object91::*data_ov036_021438d8)();

extern bool (Object91::*data_ov036_021438c8)();
extern bool (Object91::*data_ov036_021438c0)();
extern bool (Object91::*data_ov036_021438b8)();

extern s16 data_ov000_020c4ed0[];
extern bool (Object91::*data_ov036_021438e0)();

extern bool (Object91::*data_ov036_021438a8)();

void Object91::func_ov036_0214302c()
{
}

void Object91::_25()
{
}

void Object91::_30()
{
}

void Object91::_27()
{
}

bool Object91::loadResources()
{
	FS::Cache::loadFile(0x4f1, false);
	FS::Cache::loadFile(0x4f0, false);
	return true;
}

void Object91::func_ov036_0214342c()
{
	if (this->_4cc == NULL) {
		this->func_ov036_02143474(&data_ov036_021438a8);
	}
	(this->**_4cc)();
}

bool Object91::func_ov036_02143474(bool (Object91::**arg0)())
{
	if (this->_4cc != arg0) {
		if (this->_4cc != NULL) {
			this->_4fa = -1;
			(this->**_4cc)();
		}
		this->_4cc = arg0;
		this->_4fa = 0;
		(this->**_4cc)();
	}
	return true;
}

bool Object91::onUpdate_0()
{
	if (this->_4f4 != 0) {
		this->_4f4--;
	}
	if (this->_4f0 != 0) {
		this->_4f0--;
	}
	if (this->_4f2 != 0) {
		this->_4f2--;
	}
	this->func_ov036_0214342c();
	this->_4f8 = this->_3eb;
	if (!this->func_ov036_02142fb8()) {
		this->destroyInactive(0);
	}
	return true;
}

bool Object91::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x4f1);
	void *bca = FS::Cache::getFile(0x4f0);
	if (!this->modelAnm.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return true;
}

bool Object91::func_ov036_02142bd8()
{
	if (this->_4fa == 0) {
		this->_4fa++;
		this->velocity.x = 0;
		this->direction ^= 1;
	} else if (this->_4fa != -1) {
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
		}
		if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
			this->func_ov036_02143474(&data_ov036_021438e0);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object91::func_ov036_02142f74()
{
	PlayerActor *player = (PlayerActor *)this->getDistanceToPlayer(0, 0);
	if ((*(u32 *)((u8 *)player + 0x24c) & 0x1f40) != 0 && this->checkPlayersInOffset(this->_4dc, 0x1f000)) {
		return true;
	}
	return false;
}

bool Object91::func_ov036_02142fb8()
{
	FxRect rect;
	rect.x = this->viewOffset.x << 12;
	rect.y = this->viewOffset.y << 12;
	rect.halfWidth = this->activeSize.x << 11;
	rect.halfHeight = this->activeSize.y << 11;
	if (!StageEntity::func_ov000_0209ae88(&this->position, &rect, this->_2be)) {
		return false;
	}
	this->destroy(true);
	return true;
}

bool Object91::func_ov036_02142204()
{
	if (this->_4fa == 0) {
		this->_4fa++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->activeCollider.unlink();
	} else if (this->_4fa != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		this->rotation.x -= 0x400;
		if (this->rotation.x <= -0x4000) {
			this->rotation.x = -0x4000;
			this->destroy(true);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object91::func_ov036_02142e9c()
{
	if (this->_4fa == 0) {
		this->_4fa++;
		this->modelAnm.init(0, 0, 0x800, 0);
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->_2cc = 0x40;
	} else if (this->_4fa != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
			this->func_ov036_0214302c();
		}
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->_2cc == 0) {
			this->func_ov036_02143474(&data_ov036_021438a8);
		}
		this->modelAnm.update();
	}
	return true;
}

void Object91::entityCollision()
{
	s32 distance = this->activeCollider._4c;
	if ((this->direction == 1 && distance > 0) || (this->direction == 0 && distance < 0)) {
		if (this->isState(&data_ov036_021438c8)) {
			return;
		}
		if (this->isState(&data_ov036_021438c0)) {
			return;
		}
		if (this->isState(&data_ov036_021438b8)) {
			return;
		}
		this->func_ov036_02143474(&data_ov036_021438c8);
	}
}

bool Object91::func_ov036_02142ae4()
{
	if (this->_4fa == 0) {
		this->_4fa++;
		this->velocity.x = 0;
		this->_4f6 = 2;
		this->modelAnm.setSpeed(0x1000);
		this->_4f9 = this->_3eb;
	} else if (this->_4fa != -1) {
		if (this->_4f6 != 0) {
			this->_4f6--;
		}
		if (this->_4f6 == 1) {
			this->velocity.y = 0x2800;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->func_ov036_0214302c();
			this->velocity.y = 0;
			if (this->_4f6 == 0) {
				this->func_ov036_02143474(&data_ov036_021438d8);
			}
		}
		this->collisionMgr.func_01ffe778(0, 0);
		this->_3eb = this->_4f9;
		this->modelAnm.update();
	}
	return true;
}

bool Object91::func_ov036_021422c0()
{
	if (this->_4fa == 0) {
		this->_4fa++;
		this->_4f6 = 0x20;
	} else if (this->_4fa != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
			this->func_ov036_0214302c();
		}
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->_4f4 == 0) {
			if (this->_4f6 != 0) {
				this->_4f6--;
			} else if (this->direction != this->func_ov000_0209acd4(&this->position) || this->_4d0 == &data_ov036_021438c8) {
				this->func_ov036_02143474(&data_ov036_021438c8);
				this->modelAnm.init(1, 0x40000000, 0x800, 0);
			} else if (this->checkPlayersInOffset(this->_4dc, 0x50000)) {
				this->modelAnm.init(0, 0, 0x800, 0);
				this->func_ov036_02143474(&data_ov036_021438e0);
			} else {
				this->func_ov036_02143474(&data_ov036_021438a8);
			}
			this->modelAnm.update();
		}
	}
	return true;
}

bool Object91::func_ov036_02142420()
{
	if (this->_4fa == 0) {
		this->_4fa++;
		this->minVelocity.set(0, -0x4000, 0);
		this->modelAnm.init(2, 0, 0x800, 0);
	} else if (this->_4fa != -1) {
		if (this->_4ec == 0 && this->_3eb != 0) {
			this->_4e8 -= 0x80;
			if (this->_4e8 <= 0x80) {
				this->_4e8 = 0x80;
			}
			this->accelH = this->_4e8;
		}
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		BOOL landed = FALSE;
		if (this->updateBottomSensors()) {
			landed = TRUE;
			if (this->_4ec != 0) {
				this->velocity.x = this->_4e0;
				this->accelH = this->_4e4;
			}
			this->_4ec = 0;
			this->velocity.y = 0;
			this->func_ov036_0214302c();
		}
		if (this->collisionMgr.func_01ffe778(0, 0)) {
			this->velocity.x = -this->velocity.x;
		}
		if (this->_4ec == 0 && this->velocity.x == 0) {
			this->_4f4 = 0;
			this->func_ov036_02143474(&data_ov036_021438b8);
			this->activeCollider._26 |= 3;
		}
		if (landed) {
			func_020226e4(this->position.x, this->position.y, this->position.z + 0x10000);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object91::func_ov036_02142724()
{
	if (this->_4fa == 0) {
		this->_4fa++;
		this->minVelocity.set(0, -0x4000, 0);
		if (this->_3eb != 0) {
			this->accelH = 0x80;
		} else {
			this->_4d4 = 0x1000;
		}
	} else if (this->_4fa != -1) {
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
			this->func_ov036_0214302c();
		} else {
			this->velocity.y = 0;
			this->position.x = this->lastPosition.x;
			this->collisionMgr.func_ov000_020a917c();
			this->_3eb = this->_4f8;
			this->func_ov036_02143474(&data_ov036_021438c8);
			this->velocity.x = 0;
			this->_4ee = 1;
			if (this->_4f2 == 0) {
				this->_4f2 = 0x1e;
			}
		}
		if (this->collisionMgr.func_01ffe778(0, 0)) {
			this->_3eb = this->_4f8;
			this->func_ov036_02143474(&data_ov036_021438c8);
			this->velocity.x = 0;
			this->_4ee = 1;
			if (this->_4f2 == 0) {
				this->_4f2 = 0x6d;
			}
		}
		if (this->_3eb == 0) {
			this->_4d4 -= 0x200;
			if (this->_4d4 < 0x800) {
				this->_4d4 = 0x800;
			}
			this->modelAnm.frameController.speed = this->_4d4;
		}
		if (this->velocity.x == 0 && this->isState(&data_ov036_021438d0)) {
			this->_4f4 = 0;
			this->func_ov036_02143474(&data_ov036_021438b8);
		}
		if (this->_3eb == 0) {
			this->modelAnm.update();
		}
	}
	return true;
}

bool Object91::func_ov036_021428fc()
{
	if (this->_4fa == 0) {
		this->_4fa++;
		this->minVelocity.set(data_ov036_02143560[this->direction], -0x4000, 0);
		this->accelH = data_ov036_02143570[this->_3eb];
	} else if (this->_4fa != -1) {
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
			this->func_ov036_0214302c();
		} else {
			this->velocity.y = 0;
			this->position.x = this->lastPosition.x;
			this->collisionMgr.func_ov000_020a917c();
			this->_3eb = this->_4f8;
			this->func_ov036_02143474(&data_ov036_021438c8);
			this->velocity.x = 0;
			this->_4ee = 1;
			if (this->_4f2 == 0) {
				this->_4f2 = 0x1e;
			}
		}
		if (this->collisionMgr.func_01ffe778(0, 0)) {
			this->_3eb = this->_4f8;
			this->func_ov036_02143474(&data_ov036_021438c8);
			this->velocity.x = 0;
			this->_4ee = 1;
			if (this->_4f2 == 0) {
				this->_4f2 = 0x6d;
			}
		}
		if (!this->checkPlayersInOffset(this->_4dc, 0x50000) && this->isState(&data_ov036_021438d8)) {
			this->func_ov036_02143474(&data_ov036_021438d0);
		}
		if (this->direction != this->func_ov000_0209acd4(&this->position) && this->isState(&data_ov036_021438d8)) {
			this->func_ov036_02143474(&data_ov036_021438d0);
		}
		this->modelAnm.update();
	}
	return true;
}

bool Object91::func_ov036_02142c74()
{
	if (this->_4fa == 0) {
		this->_4fa++;
		this->_4dc = 0x90000;
		this->modelAnm.init(0, 0, 0x800, 0);
		if (this->_3eb != 0) {
			this->modelAnm.frameController.speed = 0x1000;
			this->velocity.x = 0;
			this->minVelocity.set(data_ov036_02143568[this->direction], -0x4000, 0);
			this->accelH = 0x100;
		} else {
			this->velocity.set(data_ov036_02143568[this->direction], 0, 0);
		}
	} else if (this->_4fa != -1) {
		if (this->_3eb != 0) {
			this->updateHorizontalVelocity();
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
			this->func_ov036_0214302c();
		} else {
			this->velocity.y = 0;
			this->position.x = this->lastPosition.x;
			this->collisionMgr.func_ov000_020a917c();
			this->_3eb = this->_4f8;
			this->func_ov036_02143474(&data_ov036_021438c8);
			this->velocity.x = 0;
			this->_4ee = 1;
		}
		if (this->collisionMgr.func_01ffe778(0, 0)) {
			this->_3eb = this->_4f8;
			this->func_ov036_02143474(&data_ov036_021438c8);
			this->velocity.x = 0;
			this->_4ee = 1;
		}
		if (this->_4f0 == 0 && this->_4f2 == 0) {
			if (this->func_ov036_02142f74() && this->isState(&data_ov036_021438a8)) {
				if (this->direction != this->func_ov000_0209acd4(&this->position)) {
					this->func_ov036_02143474(&data_ov036_021438e8);
				} else {
					this->func_ov036_02143474(&data_ov036_021438e0);
				}
			}
		}
		this->modelAnm.update();
	}
	return true;
}

s32 Object91::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	this->scale.x = 0x1000;
	this->scale.y = 0x1000;
	this->scale.z = 0x1000;
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->centerOffset.set(0, (s32)((this->scale.y * 0xc000LL + 0x800) >> 12), 0);
	this->activeCollider.init(this, data_ov036_02143590, 0);
	this->activeCollider.link();
	this->_4bc.y = (s32)((this->scale.y * 0xc000LL + 0x800) >> 12);
	this->_4bc.halfWidth = (s32)((this->scale.x * 0xd000LL + 0x800) >> 12);
	this->_4bc.halfHeight = (s32)((this->scale.y * 0xc000LL + 0x800) >> 12);
	this->_4bc.x = (s32)((0x800 - (s64)(this->rotation.y << 12)) >> 12);
	this->activeCollider.rect = this->_4bc;
	this->collisionMgr.func_ov000_020ab010(this, data_ov036_02143578, 0, data_ov036_02143584, 0);
	this->_4a0.x = 0;
	this->_4a0.y = 0x10000;
	this->_4ac.x = 0;
	this->_4ac.y = -0x1000;
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->minVelocity.set(0x2000, -0x4000, 0);
	this->accelV = -0x300;
	this->activeSize.x = 0x80;
	this->activeSize.y = 0x40;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x20;
	this->renderSize.x = 0;
	this->renderSize.y = 0;
	this->_4d8 = this->position.y;
	this->_4ec = 0;
	this->_4f4 = 0;
	this->_4ee = 0;
	this->_4f0 = 0;
	this->_4f2 = 0;
	this->updateBottomSensors();
	this->func_ov036_02143474(&data_ov036_021438a0);
	return true;
}

bool Object91::func_ov036_021425bc()
{
	if (this->_4fa == 0) {
		this->_4fa++;
		this->direction ^= 1;
		this->_4ee = 0;
		if (this->_3eb != 0) {
			this->minVelocity.x = 0;
		} else {
			this->velocity.x = 0;
		}
	} else if (this->_4fa != -1) {
		if (this->_3eb != 0) {
			this->updateHorizontalVelocity();
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->updateBottomSensors()) {
			this->velocity.y = 0;
			this->func_ov036_0214302c();
		} else if (this->_3eb != 0) {
			this->velocity.y = 0;
			this->position.x = this->lastPosition.x;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
			if (this->_4ee != 0) {
				this->_4f0 = 0x10;
			} else {
				this->_4f0 = 0;
			}
			this->func_ov036_02143474(&data_ov036_021438a8);
		}
		this->_4bc.x = (s32)((0x800 - (s64)(this->rotation.y << 12)) >> 12);
		this->activeCollider.rect = this->_4bc;
		this->modelAnm.update();
	}
	return true;
}

void Object91::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u8 special = false;
	s32 height = 0x480;
	if ((player->_778 & 0x800000) != 0) {
		height = 0;
		special = true;
	}
	switch (this->func_ov000_0209a80c(collider, height, 1, 1)) {
	default: {
		this->activeCollider._26 &= ~3;
		this->_4ec = 0;
		bool rolling = false;
		if (this->_4cc == &data_ov036_021438e0) {
			rolling = true;
		}
		if (rolling) {
			this->_4ec = 1;
		}
		if (special) {
			this->_4ec = 2;
		}
		this->_4d0 = this->_4cc;
		this->func_ov036_02143474(&data_ov036_021438c0);
		s32 speed = 0x5000;
		s32 fastSpeed = 0x7000;
		if (this->_3eb != 0) {
			speed = 0x5800;
			fastSpeed = 0x7000;
		}
		if (this->_3eb != 0) {
			if (special) {
				this->_4e8 = 0x7a0;
			} else {
				this->_4e8 = 0x850;
			}
		} else {
			this->_4e8 = 0x500;
		}
		if (special) {
			Vec3_32 pos;
			pos.set((player->activeCollider._30.x + collider->_30.x) >> 1, (player->activeCollider._30.y + collider->_30.y) >> 1, 0x200000);
			func_02022b64(0xb6, &pos);
			func_02022b64(0xb7, &pos);
			func_02022b64(0xb8, &pos);
			func_02022b64(0xb9, &pos);
		}
		if (this->_4ec == 0) {
			if (player->position.x >= this->position.x) {
				this->velocity.x = -speed;
			} else {
				this->velocity.x = speed;
			}
			this->accelH = this->_4e8;
		} else {
			if (this->_4ec == 1) {
				if (player->position.x >= this->position.x) {
					this->_4e0 = -speed;
				} else {
					this->_4e0 = speed;
				}
			} else {
				if (player->position.x >= this->position.x) {
					this->_4e0 = -fastSpeed;
				} else {
					this->_4e0 = fastSpeed;
				}
			}
			this->_4e4 = this->_4e8;
			this->velocity.x = 0;
			this->accelH = 0;
		}
		Vec3_32 *velocity = &player->velocity;
		player->velocity.set(0, velocity->y, velocity->z);
		player->velH = 0;
		break;
	}
	case 2:
		break;
	case 0: {
		u8 side = (u32)(collider->_3c & 0x80000000) >> 31;
		if (this->stopPlayerInShell(collider, (PlayerActor *)player)) {
			if (this->direction != side && !isInState(this, &data_ov036_021438c8)) {
				this->func_ov036_02143474(&data_ov036_021438c8);
			}
		} else if (player->virt_25(this, 0, 0x4000, 0)) {
			this->direction = this->isInFrontOfTarget(player);
			this->rotation.y = data_ov000_020c4ec8[this->direction];
			if (!isInState(this, &data_ov036_021438b8)) {
				this->_4f4 = 0x38;
				this->func_ov036_02143474(&data_ov036_021438b8);
				this->_4f6 = 0x40;
				this->velocity.x = 0;
				this->_4dc = 0xc0000;
			}
		}
		break;
	}
	}
}

void *Object91::create()
{
	return new Object91();
}

bool (Object91::*data_ov036_021438a0)() = &Object91::func_ov036_02142e9c;
bool (Object91::*data_ov036_021438a8)() = &Object91::func_ov036_02142c74;
bool (Object91::*data_ov036_021438e8)() = &Object91::func_ov036_02142bd8;
bool (Object91::*data_ov036_021438e0)() = &Object91::func_ov036_02142ae4;
bool (Object91::*data_ov036_021438d8)() = &Object91::func_ov036_021428fc;
bool (Object91::*data_ov036_021438d0)() = &Object91::func_ov036_02142724;
bool (Object91::*data_ov036_021438c8)() = &Object91::func_ov036_021425bc;
bool (Object91::*data_ov036_021438c0)() = &Object91::func_ov036_02142420;
bool (Object91::*data_ov036_021438b8)() = &Object91::func_ov036_021422c0;
bool (Object91::*data_ov036_021438b0)() = &Object91::func_ov036_02142204;

// 0x02143770
ActorProfile Object91_Profile = { Object91::create, 91, 127, Object91::loadResources };
