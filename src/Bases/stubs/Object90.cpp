#include "Object90.hpp"
#include "../Player/PlayerBase.hpp"

extern u32 data_ov000_020ca2c0;
extern u32 data_ov000_020ca2c4[2];
extern bool (Object90::*data_ov027_0213cd10)();
extern bool (Object90::*data_ov027_0213cd08)();
static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

extern bool (Object90::*data_ov027_0213cd00)();
extern bool (Object90::*data_ov027_0213cce0)();

extern bool (Object90::*data_ov027_0213cce8)();
extern s32 data_ov027_0213cc84[];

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

s32 Object90::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	Vec3_32 offset;
	u32 size = this->settings;
	if (this->_3d2 != 0) {
		rot.y = this->_54c;
	}
	this->applyFireballWiggle();
	this->wrapPosition((u32)&pos, (u32)&rot, 1);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	offset.x = 0;
	offset.y = 0x8000 << size;
	offset.z = -0x4000 << size;
	MTX::translate(Game_modelMatrix, 0, 0, offset.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	MTX::translate(Game_modelMatrix, 0, 0, -offset.z);
	MTX::translate(Game_modelMatrix, 0, offset.y, 0);
	MTX::rotateX(Game_modelMatrix, rot.x);
	MTX::translate(Game_modelMatrix, 0, -offset.y, 0);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	this->modelAnm[this->_54e].matrix = Game_modelMatrix;
	this->modelAnm[this->_54e].render((Vec3_32s *)&this->_35c.x);
	return true;
}

bool Object90::func_ov027_0213c5a0()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->_54f);
	if (this->_550 == 0) {
		this->_54e = 1;
		this->modelAnm[this->_54e].init(0, 0, 0xc00, 0);
		this->minVelocity.x = data_ov027_0213cc84[this->direction];
		this->velocity.y = -0x2000;
		this->minVelV = 0;
		this->accelV = -0x100;
		this->accelH = 0x100;
		this->_550++;
	} else if (this->_550 != -1) {
		this->updateHorizontalVelocity();
		this->StepVelocityYClamped();
		this->applyVelocity();
		if (this->rotation.y != data_ov000_020c4ec8[this->direction]) {
			this->rotation.y += data_ov000_020c4ed0[this->direction] * 4;
		} else {
			u16 angle = (u16)this->rotation.x - 0x800;
			if (angle > 0x8000) {
				angle = 0;
			}
			this->rotation.x = angle;
			if (this->rotation.x == 0 && this->velocity.y == 0) {
				s32 distance = (player->position.x + player->centerOffset.x) - (this->position.x + this->centerOffset.x);
				if ((((u32)(distance & 0x80000000) >> 31) ^ this->direction) != 0) {
					this->func_ov027_0213cb38(data_ov027_0213cce8);
				}
			}
		}
		this->modelAnm[this->_54e].frameController.update();
	}
	return true;
}

bool Object90::func_ov027_0213bff8(PlayerBase *player)
{
	if (player->virt_25(this, 0, 0x4000, 0)) {
		u8 side = this->isInFrontOfTarget(player);
		this->_3d2 = 2;
		this->_54c = this->rotation.y;
		if (this->isState(data_ov027_0213cd00) || this->isState(data_ov027_0213cce0)) {
			if (this->direction != side) {
				this->_54c = data_ov000_020c4ec8[side];
			}
		}
		return true;
	}
	return false;
}

bool Object90::func_ov027_0213c814()
{
	if (this->_550 == 0) {
		this->modelAnm[this->_54e].init(0, 0, 0x800, 0);
		this->_550++;
	} else if (this->_550 != -1) {
		s32 x;
		s32 y;
		PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer((s32)&x, (s32)&y);
		if (CollisionManager::getSolidTileType(this->position.x, this->position.y + 0x11000) == 0) {
			this->direction = ((u32)(x & 0x80000000) >> 31) ^ 1;
			s8 index = player->linked_player;
			this->func_ov000_0209ab90(1, 0, 0x18000, index);
			func_02012398(0x70, &this->position);
			this->minVelocity.y = -0x4000;
			this->_42(data_ov000_020c4ed4[this->direction], 0, -0x300, 0);
			return true;
		}
		u32 groundPounds = data_ov000_020ca2c0;
		if (((groundPounds & 0xa) && ((1 << this->_2be) & data_ov000_020ca2c4[0]))
			|| ((groundPounds & 0x14) && ((1 << this->_2be) & data_ov000_020ca2c4[1]))) {
			this->direction = (u32)(x & 0x80000000) >> 31;
			this->_54f = player->linked_player;
			this->func_ov027_0213cb38(data_ov027_0213cd10);
			return true;
		}
		if (player != NULL && y < 0 && absolute(x) < 0x50) {
			this->direction = (u32)(x & 0x80000000) >> 31;
			this->_54f = player->linked_player;
			this->func_ov027_0213cb38(data_ov027_0213cd08);
		}
		this->modelAnm[this->_54e].frameController.update();
	}
	return true;
}

void *Object90::create()
{
	return new Object90();
}

// 0x0213cd18
ActorProfile Object90_Profile = { Object90::create, 90, 126, Object90::loadResources };
