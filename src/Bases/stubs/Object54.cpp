#include "Object54.hpp"
#include "../Player/PlayerBase.hpp"

extern bool (Object54::*data_ov068_021790f8)(s32);
extern bool (Object54::*data_ov068_021790c0)(s32);
extern bool (Object54::*data_ov068_02179148)(s32);
extern bool (Object54::*data_ov068_021790d8)(s32);
extern bool (Object54::*data_ov068_02179118)(s32);
extern bool (Object54::*data_ov068_02179150)(s32);
extern bool (Object54::*data_ov068_02179108)(s32);
static inline bool isInState(Object54 *actor, bool (Object54::*state)(s32))
{
	return actor->_52c == state;
}

extern const AcConfig data_ov068_02178fb4;
extern u32 data_ov000_020ca2c0;
extern u32 data_ov000_020ca2c4[];
extern SensorArea data_ov068_02178f80;
extern SensorArea data_ov068_02178f8c;
extern SensorArea data_ov068_02178f98;
extern bool (Object54::*data_ov068_02179120)(s32);
extern bool (Object54::*data_ov068_02179170)(s32);
extern bool (Object54::*data_ov068_02179178)(s32);
extern bool (Object54::*data_ov068_02179158)(s32);
extern bool (Object54::*data_ov068_021790f0)(s32);
static inline void copySensor(SensorArea &to, const SensorArea &from)
{
	to.flags = from.flags;
	to.start = from.start;
	to.end = from.end;
}
static inline void copyConfig(AcConfig &to, const AcConfig &from)
{
	to.rect.x = from.rect.x;
	to.rect.y = from.rect.y;
	to.rect.halfWidth = from.rect.halfWidth;
	to.rect.halfHeight = from.rect.halfHeight;
	to.group = from.group;
	to.attack = from.attack;
	to.detectGroups = from.detectGroups;
	to.detectAttacks = from.detectAttacks;
	to.options = from.options;
	to.callback = from.callback;
}

extern s16 data_ov068_02178f7c[];
extern u8 data_ov068_02178fa4[];
extern u8 data_ov000_020c1fa8[];
extern s16 data_ov000_020c4ed0[];
extern bool (Object54::*data_ov068_021790d0)(s32);
extern bool (Object54::*data_ov068_021790e8)(s32);
extern bool (Object54::*data_ov068_02179128)(s32);
extern bool (Object54::*data_ov068_02179110)(s32);
extern bool (Object54::*data_ov068_02179140)(s32);
extern bool (Object54::*data_ov068_02179160)(s32);
extern bool (Object54::*data_ov068_02179168)(s32);

extern s16 data_ov068_02178f74[];

extern bool (Object54::*data_ov068_021790e0)(s32);
extern bool (Object54::*data_ov068_021790c8)(s32);
extern bool (Object54::*data_ov068_02179100)(s32);
extern bool (Object54::*data_ov068_02179130)(s32);
extern s16 data_ov000_020c1f3c[];
extern u16 data_ov068_02178f70[];

extern s16 data_ov000_020c4ecc[];
extern bool (Object54::*data_ov068_02179138)(s32);

extern s16 data_ov068_02178f78[];

void Object54::pendingDestroy()
{
}

bool Object54::loadResources()
{
	FS::Cache::loadFile(0x590, false);
	FS::Cache::loadFile(0x591, false);
	FS::Cache::loadFile(0x58f, false);
	return true;
}

void Object54::_13()
{
	StageEntity::_13();
	this->_558.flags &= ~0x2700000;
	this->_564.flags &= ~0x300000;
	this->_570.flags &= ~0x2700000;
	this->collisionMgr._25e = -1;
}

void Object54::_12()
{
	StageEntity::_12();
	this->_558.flags |= 0x2700000;
	this->_564.flags |= 0x300000;
	this->_570.flags |= 0x2700000;
	this->collisionMgr._25e = this->linked_player;
	this->_2c6 |= 1;
	if (this->_580 != 0) {
		this->rotation.x = -0x8000;
	} else {
		this->rotation.x = 0;
	}
}

void Object54::_16()
{
	StageEntity::_16();
	this->_57c = 0;
}

void Object54::_15()
{
	StageEntity::_15();
	if (this->_57e > 0x60) {
		this->_57c = this->_57e;
	}
	this->_581 = 2;
}

bool Object54::onUpdate_9()
{
	StageEntity::onUpdate_9();
	if (this->minVelocity.x == 0 && (this->collisionMgr._rawr & 0x1f40) != 0) {
		this->velocity.x = data_ov068_02178f78[this->direction];
		this->minVelocity.x = this->velocity.x;
	}
	return true;
}

s32 Object54::onDestroy()
{
	for (s32 i = 0; i < func_020202a0(); i++) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(i);
		if (player != NULL && player->linkedActor == this) {
			player->func_ov011_0212bde0(this);
		}
	}
	return 1;
}

void Object54::_42(u32 arg0, u32 arg1, u32 arg2, u8 arg3)
{
	StageEntity::_42(arg0, arg1, arg2, arg3);
	this->_581 = 2;
}

void Object54::_11()
{
	if (this->_340 == 7 || this->_340 == 9) {
		this->rotation.y += data_ov000_020c4ecc[this->direction];
	}
}

void Object54::_19()
{
	StageEntity::_19();
	this->_558.flags &= ~0x2700000;
	this->_564.flags &= ~0x300000;
	this->_570.flags &= ~0x2700000;
	this->collisionMgr.func_ov000_020ab010(this, &this->_564, &this->_558, &this->_570, 0);
	this->collisionMgr._25e = -1;
	this->_3df = 0;
	this->func_ov068_021774b8(data_ov068_02179138, 1);
}

bool Object54::func_ov068_021774b8(bool (Object54::*arg0)(s32), s32 arg1)
{
	if (this->_52c != arg0 || arg1 != 0) {
		if (this->_52c != NULL) {
			this->_582 = -1;
			(this->*_52c)(arg1);
		}
		this->_534 = this->_52c;
		this->_52c = arg0;
		this->_582 = 0;
		(this->*_52c)(arg1);
	}
	return true;
}

bool Object54::func_ov068_02177454(s32 arg0)
{
	if (this->_580 != 0) {
		u16 angle = (u16)this->rotation.x + 0x800;
		if (angle > 0x8000) {
			angle = 0x8000;
		}
		this->rotation.x = angle;
	}
	return (this->*_52c)(arg0);
}

bool Object54::onHeapCreated()
{
	void *bmd = FS::Cache::getFile(0x590);
	void *bca = FS::Cache::getFile(0x58f);
	if (!this->_3f4.create(bmd, bca, 0, 0, 0)) {
		return false;
	}
	if (this->_49c.create(FS::Cache::getFile(0x591), 0, 0)) {
		return true;
	}
	return false;
}

void Object54::_30()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 pos;
	bool behind = this->isBehindTarget(player);
	pos.set((this->_390.x + this->_39c.x) >> 1, (this->_390.y + this->_39c.y) >> 1, 0x200000);
	func_02022b64(0xb6, &pos);
	func_02022b64(0xb7, &pos);
	func_02022b64(0xb8, &pos);
	func_02022b64(0xb9, &pos);
	this->func_ov068_021774b8(data_ov068_021790e0, 0);
	this->_3df = 1;
	this->_17(player);
	this->minVelocity.x = data_ov000_020c1f3c[behind];
	this->velocity.x = this->minVelocity.x;
}

void Object54::_21()
{
	func_02012398(0x70, &this->position);
	if (this->_340 != 0) {
		if (this->_340 == 9) {
			this->_19();
		} else if (this->_340 == 7) {
			this->_13();
		} else if (this->_340 == 5) {
			this->_16();
		}
		this->_340 = 0;
	}
	this->_580 = 1;
	this->direction = this->_3e2;
	this->velocity.set(data_ov000_020c4ed4[this->direction] >> 1, 0x3800, 0);
	this->func_ov068_021774b8(data_ov068_021790c8, 1);
}

bool Object54::onUpdate_0()
{
	this->func_ov068_02177454(0);
	this->func_ov000_0209c820(-0x300);
	if (this->isState(data_ov068_02179100)) {
		this->minVelV = 0x4000;
	}
	this->destroyInactive(0);
	return true;
}

bool Object54::func_ov068_02176a84()
{
	if (this->_57c != 0) {
		this->_57c--;
		return false;
	}
	this->_57e--;
	if (this->_57e < 0x60) {
		this->_2c6 |= 1;
		if (this->_580 != 0) {
			this->rotation.x = data_ov068_02178f70[(this->_57e & 2) >> 1] + 0x8000;
		} else {
			this->rotation.x = data_ov068_02178f70[(this->_57e & 2) >> 1];
		}
		if (this->_57e == 0) {
			return true;
		}
	}
	return false;
}

bool Object54::onUpdate_5()
{
	if (this->func_ov068_02176a84()) {
		this->direction = ((PlayerBase *)Game::getPlayer(this->linked_player))->direction;
		if (this->func_ov000_0209ff98()) {
			this->activeCollider.unlink();
			func_02012398(0x70, &this->position);
			this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
			this->_42(0, 0x3000, -0x300, 0);
			return true;
		}
		this->_16();
		this->direction = this->func_ov000_0209acd4(&this->position);
		this->_580 = 0;
		this->rotation.x = 0;
		this->func_ov068_021774b8(data_ov068_02179130, 0);
		this->_340 = 0;
		return true;
	}
	return StageEntity::onUpdate_5();
}

bool Object54::func_ov068_02175fc0(PlayerBase *player)
{
	if (player->virt_25(this, 0, 0x4000, 0)) {
		u8 front = this->isInFrontOfTarget(player);
		u32 backwards = this->_581 & 1;
		if ((backwards == 0 && this->direction != front) || (backwards != 0 && this->direction == front)) {
			this->direction ^= 1;
			if ((this->_581 & 1) != 0) {
				this->rotation.y = data_ov068_02178f74[this->direction];
			} else {
				this->rotation.y = data_ov000_020c4ec8[this->direction];
			}
			this->velocity.x = -this->velocity.x;
			this->minVelocity.x = -this->minVelocity.x;
		}
		return true;
	}
	return false;
}

void Object54::entityCollision()
{
	s32 side = this->activeCollider._4c;
	if (!this->isState(data_ov068_021790d0) && !this->isState(data_ov068_021790e8)) {
		return;
	}
	if ((this->direction == 1 && side > 0) || (this->direction == 0 && side < 0)) {
		this->func_ov068_021774b8(data_ov068_02179128, 0);
	}
}

bool Object54::func_ov068_021767c0(s32 arg)
{
	if (this->_582 == 0) {
		this->_3f4.init(0, 0, 0x1c00, 0);
		this->direction ^= 1;
		this->velocity.x = 0;
		this->_582++;
	} else if (this->_582 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateBottomSensors();
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
		s16 target;
		if (this->_581 == 0) {
			if ((this->collisionMgr._rawr & 0x1f40) != 0) {
				this->velocity.y = 0;
			}
			target = data_ov000_020c4ec8[this->direction];
		} else {
			if ((this->collisionMgr._rawr & 0xe000) != 0) {
				this->velocity.y = 0;
			}
			target = data_ov068_02178f74[this->direction];
		}
		this->rotation.y += data_ov000_020c4ed0[this->direction];
		if (this->rotation.y == target) {
			this->func_ov068_021774b8(this->_534, 0);
			return true;
		}
		this->_3f4.update();
	}
	return true;
}

bool Object54::func_ov068_02176914(s32 arg)
{
	if (this->_582 == 0) {
		this->_581 = 2;
		this->_2c6 &= 0xfffe;
		this->_57e = 0x1ff;
		this->accelV = -0x300;
		this->minVelocity.y = -0x4000;
		this->_3dd = 0;
		this->_582++;
	} else if (this->_582 == -1) {
		this->_2c6 |= 1;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateBottomSensors();
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->updateBounce(0x300, 0x800, 0x800);
		}
		if ((this->collisionMgr._rawr & 0xe000) != 0) {
			this->velocity.y = 0;
		}
		if ((this->collisionMgr._rawr & (0x15 << this->direction)) != 0) {
			this->direction ^= 1;
			this->velocity.x = -this->velocity.x;
			this->minVelocity.x = -this->minVelocity.x;
		}
		if (this->func_ov068_02176a84()) {
			this->direction = this->func_ov000_0209acd4(&this->position);
			this->_580 = 0;
			this->rotation.x = 0;
			this->func_ov068_021774b8(data_ov068_02179110, 0);
			return true;
		}
	}
	return true;
}

void Object54::_18()
{
	StageEntity::_18();
	if (this->isState(data_ov068_02179140)) {
		this->_558.flags |= 0x2400000;
		this->_570.flags |= 0x2400000;
		this->collisionMgr.func_ov000_020ab010(this, data_ov068_02178fa4, &this->_558, &this->_570, 0);
		this->collisionMgr._25e = -1;
	} else {
		this->_558.flags |= 0x2700000;
		this->_570.flags |= 0x2700000;
		this->collisionMgr.func_ov000_020ab010(this, data_ov000_020c1fa8, &this->_558, &this->_570, 0);
		this->collisionMgr._25e = this->linked_player;
	}
	this->_2c6 |= 1;
	if (this->_580 != 0) {
		this->rotation.x = -0x8000;
	} else {
		this->rotation.x = 0;
	}
}

void Object54::_17(PlayerBase *player)
{
	if (this->isState(data_ov068_02179160)) {
		StageEntity::_17(player);
		return;
	}
	this->_3df = 1;
	this->position.y -= 0x1000;
	this->_580 = 1;
	this->linked_player = player->linked_player;
	this->_581 = 2;
	this->direction = (u32)((player->position.x - this->position.x) & 0x80000000) >> 31;
	this->_18();
	this->_3c6[this->linked_player] = 0;
	this->velocity.set(0, 0, 0);
	this->minVelocity.set(0, -0x4800, 0);
	this->_340 = 9;
}

bool Object54::func_ov068_0217731c(s32 arg)
{
	if (this->_582 == 0) {
		this->_581 = 0;
		this->_3f4.init(0, 0, 0x1c00, 0);
		this->velocity.x = data_ov068_02178f7c[this->direction];
		this->rotation.y = data_ov000_020c4ec8[this->direction];
		this->accelV = -0x300;
		this->minVelocity.y = -0x4000;
		this->_57e = 0;
		this->_582++;
	} else if (this->_582 != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateBottomSensors();
		this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr);
		this->updateSideSensors();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			this->velocity.y = 0;
		}
		if ((this->collisionMgr._rawr & (0x15 << this->direction)) != 0) {
			this->func_ov068_021774b8(data_ov068_02179168, 0);
			return true;
		}
		this->_3f4.update();
	}
	return true;
}

s32 Object54::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	this->wrapPosition((u32)&pos, (u32)&rot, 1);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotateY(Game_modelMatrix, rot.y);
	MTX::translate(Game_modelMatrix, 0, 0x6000, 0);
	MTX::rotateX(Game_modelMatrix, rot.x);
	MTX::translate(Game_modelMatrix, 0, -0x6000, 0);
	MTX::rotateZ(Game_modelMatrix, rot.z);
	this->applyFireballWiggle();
	if (this->_581 == 2) {
		this->_49c.matrix = Game_modelMatrix;
		this->_49c.render((Vec3_32s *)&this->_35c.x);
	} else {
		this->_3f4.matrix = Game_modelMatrix;
		this->_3f4.render((Vec3_32s *)&this->_35c.x);
	}
	return true;
}

s32 Object54::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return false;
	}
	this->_2bc = 1;
	this->_3c0 = 1;
	this->scale.set(0x1000);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->centerOffset.set(0, 0x8000, 0);
	this->_34c = 0x6f;
	this->_581 = this->settings & 3;
	if ((this->_581 & 1) != 0) {
		this->_580 = 1;
		this->rotation.x = -0x8000;
		this->rotation.y = data_ov068_02178f74[this->direction];
	} else {
		this->rotation.y = data_ov000_020c4ec8[this->direction];
	}
	copySensor(this->_558, data_ov068_02178f80);
	copySensor(this->_564, data_ov068_02178f8c);
	copySensor(this->_570, data_ov068_02178f98);
	this->collisionMgr.func_ov000_020ab010(this, &this->_564, &this->_558, &this->_570, 0);
	this->collisionMgr._64.x = this->position.x;
	copyConfig(this->_53c, data_ov068_02178fb4);
	this->activeCollider.init(this, this->_53c, 0);
	this->activeCollider.link();
	if ((this->_581 & 2) != 0) {
		this->_581 = 2;
		this->velocity.y = 0;
		this->func_ov068_021774b8(data_ov068_02179120, 0);
	} else if (this->_581 == 0) {
		this->func_ov068_021774b8(data_ov068_02179170, 0);
	} else {
		this->position.y += 0x4000;
		this->func_ov068_021774b8(data_ov068_02179178, 0);
	}
	return true;
}

bool Object54::func_ov068_02176f04(s32 arg)
{
	if (this->_582 == 0) {
		this->_581 = 1;
		this->_3f4.init(0, 0, 0x1c00, 0);
		this->velocity.x = data_ov068_02178f7c[this->direction];
		this->rotation.y = data_ov068_02178f74[this->direction];
		this->minVelV = 0x4000;
		this->_57e = 0;
		this->_582++;
	} else if (this->_582 != -1) {
		Vec2_32 distance;
		u32 flags = data_ov000_020ca2c0;
		if (((flags & 0xa) != 0 && ((1 << this->_2be) & data_ov000_020ca2c4[0]) != 0) || ((flags & 0x14) != 0 && ((1 << this->_2be) & data_ov000_020ca2c4[1]) != 0)) {
			this->onMegaGroundPound();
			return true;
		}
		this->StepVelocityYClamped();
		this->func_ov000_0209c85c();
		PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer((s32)&distance.x, (s32)&distance.y);
		this->collisionMgr.func_ov000_020aa990(0);
		this->collisionMgr.func_01ffe778(0, 0);
		if ((this->collisionMgr._rawr & 0xe000) != 0) {
			this->_57e = 1;
			this->velocity.y = 0;
		} else if (this->_57e != 0) {
			this->_57e = 0;
			this->position = this->lastPosition;
			this->func_ov068_021774b8(data_ov068_02179158, 0);
			return true;
		} else {
			this->_17(player);
			return true;
		}
		if ((this->collisionMgr._rawr & (0x15 << this->direction)) != 0) {
			this->func_ov068_021774b8(data_ov068_021790f0, 0);
			return true;
		}
		if (distance.x > -0x40 && distance.x < 0x40) {
			this->_17(player);
			return true;
		}
		this->_3f4.update();
	}
	return true;
}

void Object54::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u8 side = ((u32)(this->activeCollider._3c & 0x80000000) >> 31) ^ 1;
	if (isInState(this, data_ov068_021790f8) || isInState(this, data_ov068_021790c0) || isInState(this, data_ov068_02179148)) {
		switch (this->func_ov000_0209a80c(collider, 0x480, 1, 0)) {
		case 1:
			this->velocity.y = 0;
			this->func_ov068_021774b8(data_ov068_021790d8, 0);
			break;
		case 0:
			if (player->getShellStatus() == 1) {
				if ((side != 0 && player->velH > 0) || (side == 0 && player->velH < 0)) {
					player->velH = 0;
				}
				if (this->direction == side && isInState(this, data_ov068_02179118)) {
					this->func_ov068_021774b8(data_ov068_02179150, 0);
				}
			} else {
				this->func_ov068_02175fc0(player);
			}
			break;
		}
		return;
	}
	if (isInState(this, data_ov068_02179108)) {
		if (!this->func_ov000_020a0048(player)) {
			StageEntity::_17(player);
		}
	}
}

void *Object54::create()
{
	return new Object54();
}

// 0x02179180
ActorProfile Object54_Profile = { Object54::create, 54, 68, Object54::loadResources };
