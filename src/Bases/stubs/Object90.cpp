#include "Object90.hpp"
#include "../Player/PlayerBase.hpp"

extern bool (Object90::*data_ov027_0213ccf0)();
extern AcConfig data_ov027_0213cca8;
extern AcConfig data_ov027_0213cc8c;

extern bool (Object90::*data_ov027_0213ccf8)();
extern s16 data_ov000_020c4ed0[];

bool Object90::loadResources()
{
	FS::Cache::loadFile(0x4b8, false);
	FS::Cache::loadFile(0x4ba, false);
	FS::Cache::loadFile(0x4b7, false);
	FS::Cache::loadFile(0x4b9, false);
	return true;
}

bool Object90::func_ov027_0213cafc()
{
	return (this->*_544)();
}

bool Object90::func_ov027_0213cb38(bool (Object90::*arg0)())
{
	if (this->_544 != NULL) {
		this->_550 = -1;
		(this->*_544)();
	}
	this->_544 = arg0;
	this->_550 = 0;
	(this->*_544)();
	return true;
}

bool Object90::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x4ba);
	void *bca = FS::Cache::getFile(0x4b9);
	if (!this->modelAnm[0].create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	bmd = FS::Cache::getFile(0x4b8);
	bca = FS::Cache::getFile(0x4b7);
	if (!this->modelAnm[1].create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	return true;
}

bool Object90::onUpdate_0()
{
	this->func_ov027_0213cafc();
	this->destroyInactive(0);
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

void Object90::onStomped()
{
	this->activeCollider.unlink();
	this->_42(0, 0, -0x300, 0);
}

bool Object90::func_ov027_0213c73c()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_54f);
	if (this->_550 == 0) {
		func_02012398(0xa5, &this->position);
		this->minVelV = -0x2000;
		this->_550++;
	} else if (this->_550 != -1) {
		this->StepVelocityYClamped();
		this->applyVelocity();
		if (player != NULL) {
			if (player->position.y - this->position.y > -0x20000) {
				this->func_ov027_0213cb38(data_ov027_0213ccf8);
			}
		}
		this->rotation.y += data_ov000_020c4ed0[this->direction] << 2;
	}
	return true;
}

void Object90::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (result == 1) {
			this->linked_player = player->linked_player;
			this->collisionType |= 0x2000;
		}
	} else {
		if (player->getShellStatus() == 1) {
			return;
		}
		this->func_ov027_0213bff8(player);
	}
}

bool Object90::func_ov027_0213c4fc()
{
	if (this->_550 == 0) {
		this->modelAnm[this->_54e].init(0, 0, 0x1000, 0);
		this->minVelV = 0x1000;
		this->accelV = -0x40;
		this->_550++;
	} else if (this->_550 != -1) {
		this->StepVelocityYClamped();
		this->applyVelocity();
		this->modelAnm[this->_54e].frameController.update();
	}
	return true;
}

s32 Object90::onCreate()
{
	if (!CollisionManager::getSolidTileType(this->position.x, this->position.y + 0x11000)) {
		return 0;
	}
	this->_54e = 0;
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return 0;
	}
	if ((this->settings & 1) != 0) {
		this->scale.set(0x2000);
		this->activeCollider.init(this, data_ov027_0213cca8, 0);
		this->centerOffset.set(0, 0x10000, 0);
	} else {
		this->scale.set(0x1000);
		this->activeCollider.init(this, data_ov027_0213cc8c, 0);
		this->centerOffset.set(0, 0x8000, 0);
	}
	this->activeCollider.link();
	this->rotation.x = -0x8000;
	this->rotation.y = -0x8000;
	this->rotation.z = 0;
	this->velocity.set(0, 0, 0);
	this->func_ov027_0213cb38(data_ov027_0213ccf0);
	return 1;
}

void *Object90::create()
{
	return new Object90();
}

// 0x0213cd18
ActorProfile Object90_Profile = { Object90::create, 90, 126, Object90::loadResources };
