#include "Object91.hpp"
#include "../Player/PlayerActor.hpp"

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
