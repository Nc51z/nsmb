#include "Object40.hpp"
#include "Object39.hpp"
#include "Object93.hpp"
#include "../Player/PlayerBase.hpp"

// Rotations toward the right and the left
struct AnglePair {
	s16 values[2];
};

extern const Object40::StateFunc data_ov042_02152580;
extern const Object40::StateFunc data_ov042_02152588;
extern const Object40::StateFunc data_ov042_02152590;
extern const Object40::StateFunc data_ov042_02152598;
extern const Object40::StateFunc data_ov042_021525a0;
extern const Object40::StateFunc data_ov042_021525a8;
extern const Object40::StateFunc data_ov042_021525b0;
extern const Object40::StateFunc data_ov042_021525b8;
extern const Object40::StateFunc data_ov042_021525c0;
extern const Object40::StateFunc data_ov042_021525c8;
extern const Object40::StateFunc data_ov042_021525d0;
extern const Object40::StateFunc data_ov042_021525d8;
extern const Object40::StateFunc data_ov042_021525e0;
extern const Object40::StateFunc data_ov042_021525e8;
extern const Object40::StateFunc data_ov042_021525f0;
extern const Object40::StateFunc data_ov042_021525f8;
extern const Object40::StateFunc data_ov042_02152600;
extern const Object40::StateFunc data_ov042_02152608;
extern const Object40::StateFunc data_ov042_02152610;
extern const Object40::StateFunc data_ov042_02152618;
extern const Object40::StateFunc data_ov042_02152620;
extern const Object40::StateFunc data_ov042_02152628;
extern const Object40::StateFunc data_ov042_02152630;
extern const Object40::StateFunc data_ov042_02152638;
extern const Object40::StateFunc data_ov042_02152640;
extern const Object40::StateFunc data_ov042_02152648;
extern const Object40::StateFunc data_ov042_02152650;
extern const Object40::StateFunc data_ov042_02152658;
extern const Object40::StateFunc data_ov042_02152660;
extern const Object40::StateFunc data_ov042_02152668;
extern const Object40::StateFunc data_ov042_02152670;
extern const Object40::StateFunc data_ov042_02152678;
extern const Object40::StateFunc data_ov042_02152680;
extern const Object40::StateFunc data_ov042_02152688;
extern const Object40::StateFunc data_ov042_02152690;
extern const Object40::StateFunc data_ov042_02152698;
extern const Object40::StateFunc data_ov042_021526a0;
extern const Object40::StateFunc data_ov042_021526a8;
extern const Object40::StateFunc data_ov042_021526b0;
extern const Object40::StateFunc data_ov042_021526b8;
extern const AnglePair data_ov042_02151a74;
extern const AnglePair data_ov042_02151a7c;
extern const u16 data_ov042_02151a70[];
extern const s16 data_ov042_02151a78[];
extern const s16 data_ov042_02151a80[];
extern const s16 data_ov042_02151a84[][2];
extern const s32 data_ov042_02151a8c[];
extern const s32 data_ov042_02151a94[];
extern SensorArea data_ov042_02151aec;
extern const s16 data_ov000_020c1f3c[];
extern SensorArea data_ov000_020c1fa8;
extern const s16 data_ov000_020c4ecc[];


extern s32 data_02088b94[];

static inline u8 isNegative(s32 value)
{
	return (u32)(value & 0x80000000) >> 31;
}

static inline bool isShellStatus(u8 status, u8 expected)
{
	return status == expected;
}

Object40 *Object40::func_ov042_0214e420(Vec3_32 *position, u32 settings)
{
	return (Object40 *)Actor::spawnActor(40, (settings & 0x1113) | 0x8000, position, NULL, NULL, NULL);
}

bool Object40::_01()
{
	FxRect rect;
	rect.x = this->viewOffset.x << 12;
	rect.y = this->viewOffset.y << 12;
	rect.halfWidth = this->renderSize.x << 11;
	rect.halfHeight = this->renderSize.y << 11;
	this->_62a = 0;
	if (func_0200ae9c(&this->position, &rect, data_02085a7c)) {
		this->_62a = 1;
		return false;
	}
	return false;
}

// Hurts the player, then turns around when the player is behind
bool Object40::func_ov042_0214e4d8(PlayerBase *player)
{
	if (player->virt_25(this, 0, 0x4000, 0)) {
		u8 side = this->isInFrontOfTarget(player);
		if (this->direction != side) {
			this->direction = side;
			this->faceDirection();
			this->reverseVelocity();
		}
		return true;
	}
	return false;
}

void Object40::_30()
{
	PlayerBase *player = (PlayerBase *)Game::getPlayer(this->linked_player);
	Vec3_32 pos;
	s32 behind = this->isBehindTarget(player);
	if (this->isState(data_ov042_02152628) || player->getShellStatus() == 1 || this->object_id == 123) {
		if (player->getShellStatus() == 1 && this->_628 == 1) {
			this->faceDirection();
			this->_23();
			return;
		}
		pos.set((this->_390.x + this->_39c.x) >> 1, (this->_390.y + this->_39c.y) >> 1, 0x200000);
		func_02022b64(0xb6, &pos);
		func_02022b64(0xb7, &pos);
		func_02022b64(0xb8, &pos);
		func_02022b64(0xb9, &pos);
		this->setState(data_ov042_021526b8);
		this->_3df = 1;
		this->_17(player);
		this->minVelocity.x = data_ov000_020c1f3c[behind];
		this->velocity.x = this->minVelocity.x;
	} else {
		this->func_ov042_0214e4d8(player);
	}
}

void Object40::_27()
{
	this->faceDirection();
	StageEntity::_27();
}

void Object40::_26()
{
	this->faceDirection();
	StageEntity::_26();
}

void Object40::_23()
{
	this->faceDirection();
	StageEntity::_23();
}

void Object40::_24()
{
	this->faceDirection();
	StageEntity::_24();
}

void Object40::_22()
{
	this->faceDirection();
	StageEntity::_22();
}

void Object40::_42(u32 arg0, u32 arg1, u32 arg2, u8 arg3)
{
	this->activeCollider.unlink();
	if (this->_628 != 1 || (this->settings & 0x10) == 0) {
		this->_628 = 2;
		this->scale.set(0x1c59);
	}
	this->faceDirection();
	StageEntity::_42(arg0, arg1, arg2, arg3);
}

void Object40::_21()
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
	this->direction = this->_3e2;
	if (this->_628 == 1 && (this->settings & 0x10)) {
		this->_42(data_ov000_020c4ed4[this->direction], 0x3000, -0x300, 0);
		return;
	}
	this->_626 = 1;
	this->velocity.set(data_ov000_020c4ed4[this->direction] >> 1, 0x3800, 0);
	this->step = 0;
	this->setState(data_ov042_021526b0);
}

void Object40::_11()
{
	if (this->_340 == 7 || this->_340 == 9) {
		this->rotation.y += data_ov000_020c4ecc[this->direction];
	}
}

s32 Object40::onDestroy()
{
	for (s32 i = 0; i < func_020202a0(); i++) {
		PlayerBase *player = (PlayerBase *)Game::getPlayer(i);
		if (player != NULL && player->linkedActor == this) {
			player->func_ov011_0212bde0(this);
		}
	}
	return 1;
}

void Object40::pendingDestroy()
{
}

s32 Object40::onRender()
{
	if (this->_627 != 0) {
		Object39 *thrower = (Object39 *)ProcessManager::getObjectByID(this->_5e8);
		if (thrower != NULL) {
			const Vec3_32 &position = thrower->_59c;
			this->position = position;
		} else {
			Object93 *holder = (Object93 *)ProcessManager::getObjectByID(this->_5ec);
			if (holder != NULL) {
				const Vec3_32 &position = holder->_4c8;
				this->position = position;
			}
		}
	}
	if (this->_62a != 0) {
		return 1;
	}
	Vec3_32 pos = this->position;
	Vec3_16 rot = this->rotation;
	Actor::wrapPosition((u32)&pos, (u32)&rot, 1);
	this->applyFireballWiggle();
	if (this->_628 == 1) {
		pos.y += 0x6000;
		MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
		MTX::rotateY(Game_modelMatrix, rot.y);
		MTX::rotateZ(Game_modelMatrix, rot.z);
		MTX::rotateX(Game_modelMatrix, rot.x);
		this->_49c.matrix = Game_modelMatrix;
		this->_49c.render((Vec3_32s *)&this->_35c.x);
	} else {
		pos.y -= 0x1000;
		this->renderBody(pos, rot);
		if (data_02085a98 == 1) {
			bool wrapped = false;
			if (pos.x < 0x10000) {
				pos.x += 0x100000;
				wrapped = true;
			} else if (pos.x > 0xf0000) {
				pos.x -= 0x100000;
				wrapped = true;
			}
			if (wrapped) {
				this->renderBody(pos, rot);
			}
		}
	}
	return 1;
}

void Object40::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->_627 != 0) {
		return;
	}
	if (isShellStatus(player->_7a9, 6)) {
		this->_3c6[player->linked_player] = 32;
		return;
	}
	u32 side = isNegative(collider->_3c);
	s32 height = collider->_64;
	if (player->getShellStatus() == 1) {
		if ((side == 0 && player->velH > 0) || (side != 0 && player->velH < 0)) {
			player->velH = 0;
		}
		if (this->direction == side) {
			return;
		}
		if (!this->isState(data_ov042_02152630)) {
			return;
		}
		this->setState(data_ov042_02152610);
		return;
	}
	if (this->isState(data_ov042_021525c0)) {
		if (this->func_ov000_020a0048(player)) {
			return;
		}
		this->_17(player);
		return;
	}
	if (this->_62c != 0 && height < 0 && -(height << 1) < 0x6000) {
		this->_3c6[player->linked_player] = 0;
		return;
	}
	this->func_ov042_0214e4d8(player);
}

void Object40::entityCollision()
{
	s32 distance = this->activeCollider._4c;
	if (!this->isState(data_ov042_021525d8)) {
		return;
	}
	if ((this->direction == 1 && distance > 0) || (this->direction == 0 && distance < 0)) {
		this->setState(data_ov042_021526a0);
	}
}

void Object40::func_ov042_0214f130()
{
	this->_628 = 0;
	this->rotation.x = 0;
	this->setKoopaSensors();
	this->activeCollider.rect.halfWidth = 0x8000;
	this->scale.set(0x1b00);
}

bool Object40::onUpdate_0()
{
	Vec3_32 pos;
	this->_624 = this->_623;
	this->func_ov042_021514e4();
	if (this->checkSquished()) {
		this->func_ov000_0209ab90(1, 0, 0x18000, 0);
		this->_35();
		return true;
	}
	if (this->_628 == 1) {
		if (this->checkLavaCollision(&this->position)) {
			this->_35();
			return true;
		}
		pos = this->position;
		pos.y += 0x6000;
		this->_3be = this->func_ov000_0209c6d4(&pos, -0x300);
	} else if (this->_628 == 4) {
		this->func_ov000_0209c820(0x300);
	} else {
		this->func_ov000_0209c820(-0x300);
	}
	if (!this->isState(data_ov042_02152598)) {
		this->destroyInactive(0);
	}
	this->_614 = data_ov000_020cae0c[data_02085a7c];
	return true;
}

s32 Object40::onCreate()
{
	if (this->object_id == 123) {
		this->_628 = 4;
	} else {
		this->_628 = this->settings & 3;
	}
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->_5e8 = 0;
	this->_5ec = 0;
	this->_2c6 = 0x8205;
	this->activeSize.x = 16;
	this->activeSize.y = 16;
	this->viewOffset.x = 0;
	this->viewOffset.y = 8;
	this->renderSize.x = 16;
	this->renderSize.y = 16;
	this->_614 = data_ov000_020cae0c[data_02085a7c];
	if (this->_628 == 4) {
		this->initCollider();
		this->direction = this->func_ov000_0209acd4(&this->position);
		this->setKoopaSensors();
	} else if (this->_628 == 1) {
		this->setShellSensors();
	} else {
		this->initCollider();
		this->direction = this->func_ov000_0209acd4(&this->position);
		this->setKoopaSensors();
	}
	this->initSensors();
	this->collisionMgr._64.x = this->position.x;
	this->_2bc = 1;
	this->_3c0 = 1;
	this->centerOffset.x = 0;
	this->centerOffset.y = 0x6000;
	this->centerOffset.z = 0;
	this->_61c = 0;
	this->faceDirection();
	this->minVelocity.x = 0;
	this->minVelocity.y = -0x4000;
	this->minVelocity.z = 0;
	this->_620 = 2;
	this->_62c = 0;
	if (this->_628 == 4) {
		this->position.y += 0x6000;
		this->_62b = 0;
		this->setState(data_ov042_02152620);
	} else if (this->_628 == 1) {
		this->setState(data_ov042_021525a8);
	} else if (this->_628 == 2) {
		this->velocity.y = 0;
		this->setState(data_ov042_021525b8);
	} else if (this->_628 == 3) {
		this->_628 = 2;
		this->_626 = 1;
		this->rotation.x = -0x8000;
		this->velocity.y = 0;
		this->setState(data_ov042_021525a0);
	} else {
		this->walk();
		this->setState(data_ov042_02152590);
	}
	return 1;
}

bool Object40::func_ov042_0214f808()
{
	if (this->step == 0) {
		this->func_ov042_0214f130();
		this->_626 = 0;
		this->rotation.x = -0x8000;
		this->_61c = 0x8000;
		this->minVelocity.x = 0;
		this->minVelV = -0x4000;
		this->step++;
	} else if (this->step == -1) {
		this->accelH = 0;
	} else {
		this->StepVelocityYClamped();
		this->func_ov000_0209c85c();
		this->updateSensors();
		if (this->isInLiquid()) {
			this->setState(data_ov042_02152648);
			return true;
		}
		this->updateBounce(0x300, 0x1000, 0x800);
		if (this->collisionMgr._rawr & 0xe000) {
			this->velocity.y = 0;
		}
		if (this->collisionMgr._rawr & 0x3f) {
			this->turnBack();
		}
		u16 angle = this->rotation.x;
		this->_61c -= 0xc00;
		this->rotation.x = angle + 0xc00;
		if (this->_61c <= 0x8000) {
			this->setState(data_ov042_02152668);
			return true;
		}
	}
	return true;
}

bool Object40::func_ov042_0214f98c()
{
	if (this->step == 0) {
		this->_61c = 0x8000;
		this->minVelocity.x = 0;
		this->step++;
	} else if (this->step == -1) {
		if (this->_628 != 1) {
			this->_628 = 1;
			this->scale.set(0x1b00);
			this->faceDirection();
			this->setShellSensors();
			this->activeCollider.rect.halfWidth = 0x6000;
		}
		this->accelH = 0;
	} else {
		this->updateHorizontalVelocity();
		this->StepVelocityYClamped();
		this->func_ov000_0209c85c();
		this->updateSensors();
		this->_623 = this->isInLiquid();
		if (this->_623 != 0) {
			if (this->_624 == 0) {
				if (this->_620 != 0) {
					this->_620--;
				}
				this->floatOnLiquid();
			}
			this->accelH = 0x60;
			this->minVelV = 0x1800;
		} else {
			if (this->_620 == 0) {
				this->floatOnLiquid();
			}
			this->accelH = 0;
			this->minVelV = -0x4000;
		}
		this->updateBounce(0x300, 0x1000, 0x800);
		if (this->collisionMgr._rawr & 0xe000) {
			this->velocity.y = 0;
		}
		if (this->collisionMgr._rawr & 0x3f) {
			this->turnBack();
		}
		u16 angle = this->rotation.x;
		this->_61c -= 0x800;
		this->rotation.x = angle - 0x800;
		if (this->_61c == 0) {
			this->setState(data_ov042_021525d0);
			return true;
		}
	}
	return true;
}

bool Object40::func_ov042_0214fc28()
{
	if (this->step == 0) {
		this->_3f4.init(0, FrameCtrl::Looping, 0x1800, 0);
		this->velocity.x = 0;
		this->velocity.z = 0;
		this->direction ^= 1;
		this->step++;
	} else if (this->step != -1) {
		this->_3f4.update();
		if (this->_628 == 4) {
			u32 groundPounds = data_ov000_020ca2c0;
			if (((groundPounds & 0xa) && ((1 << this->_2be) & data_ov000_020ca2c4[0]))
				|| ((groundPounds & 0x14) && ((1 << this->_2be) & data_ov000_020ca2c4[1]))) {
				this->onMegaGroundPound();
				return true;
			}
			this->velocity.y = 0;
			this->func_ov000_0209c85c();
			this->updateSensors();
			if (this->collisionMgr._rawr & 0x1f40) {
				this->velocity.y = 0;
			}
			if (this->isInLiquid()) {
				this->setState(data_ov042_021525f8);
				return true;
			}
			AnglePair angles = data_ov042_02151a7c;
			this->rotation.y += data_ov042_02151a84[(this->settings & 0x100) >> 8][this->direction];
			if (this->rotation.y == angles.values[this->direction]) {
				this->walk();
				this->setState(data_ov042_021525e8);
				return true;
			}
		} else {
			this->updateVerticalVelocity();
			this->func_ov000_0209c85c();
			this->updateSensors();
			if (this->collisionMgr._rawr & 0x1f40) {
				this->velocity.y = 0;
				if (data_02088b94[2] > 0) {
					this->_62c = 0x28;
					this->velocity.y = 0x2000;
				}
			}
			if (this->isInLiquid()) {
				this->setState(data_ov042_021525e0);
				return true;
			}
			this->rotation.y += data_ov042_02151a84[(this->settings & 0x100) >> 8][this->direction];
			if (this->rotation.y == data_ov000_020c4ec8[this->direction]) {
				this->walk();
				this->setState(data_ov042_021525c8);
				return true;
			}
		}
	}
	return true;
}

void Object40::_13()
{
	StageEntity::_13();
	this->_5f0.flags &= ~0x2500000;
	this->_5fc.flags &= ~0x100000;
	this->_608.flags &= ~0x2500000;
	this->collisionMgr._25e = -1;
}

void Object40::_12()
{
	StageEntity::_12();
	this->_5f0.flags |= 0x2500000;
	this->_5fc.flags |= 0x100000;
	this->_608.flags |= 0x2500000;
	this->collisionMgr._25e = this->linked_player;
	this->_2c6 |= 1;
	if (this->_626 != 0) {
		this->rotation.x = -0x8000;
	} else {
		this->rotation.x = 0;
	}
}

bool Object40::onUpdate_5()
{
	if (this->func_ov042_02150ba4()) {
		this->direction = ((StageActor *)Game::getPlayer(this->linked_player))->direction;
		if (this->func_ov000_0209ff98()) {
			this->activeCollider.unlink();
			func_02012398(0x70, &this->position);
			this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
			this->_42(0, 0x3000, -0x300, 0);
			return true;
		}
		this->_16();
		this->_340 = 0;
		this->standUp();
		this->setState(data_ov042_02152600);
		return true;
	}
	return StageEntity::onUpdate_5();
}

void Object40::_16()
{
	StageEntity::_16();
	this->_618 = 0;
}

void Object40::_15()
{
	StageEntity::_15();
	if (this->_61c > 0x60) {
		this->_618 = this->_61c;
	}
	this->scale.set(0x1c59);
	this->_628 = 2;
}

void Object40::_19()
{
	StageEntity::_19();
	this->_5f0.flags &= ~0x2700000;
	this->_5fc.flags &= ~0x300000;
	this->_608.flags &= ~0x2700000;
	this->initSensors();
	this->collisionMgr._25e = -1;
	this->_3df = 0;
	this->step = 0;
	this->setState(data_ov042_02152608);
}

void Object40::_18()
{
	StageEntity::_18();
	this->_5f0.flags |= 0x2700000;
	this->_5fc.flags |= 0x300000;
	this->_608.flags |= 0x2700000;
	this->collisionMgr.func_ov000_020ab010(this, &data_ov000_020c1fa8, &this->_5f0, &this->_608, 0);
	this->collisionMgr._25e = this->linked_player;
	this->_2c6 |= 1;
	if (this->_626 != 0) {
		this->rotation.x = -0x8000;
	} else {
		this->rotation.x = 0;
	}
}

bool Object40::onUpdate_9()
{
	StageEntity::onUpdate_9();
	if (this->isInLiquid()) {
		this->_19();
		this->_340 = 0;
		this->setState(data_ov042_02152580);
		return true;
	}
	if (this->minVelocity.x == 0 && (this->collisionMgr._rawr & 0x1f40)) {
		this->_620 = 2;
		this->velocity.x = data_ov042_02151a78[this->direction];
		this->minVelocity.x = this->velocity.x;
		this->initSensors();
	}
	return true;
}

bool Object40::onUpdate_7()
{
	StageEntity::onUpdate_7();
	if (!this->isInLiquid()) {
		return true;
	}
	this->_13();
	this->_340 = 0;
	this->setState(data_ov042_021525b0);
	return true;
}

void Object40::_17(PlayerBase *player)
{
	if (this->isState(data_ov042_02152618)) {
		StageEntity::_17(player);
		return;
	}
	this->_3df = 1;
	this->position.y -= 0x1000;
	this->linked_player = player->linked_player;
	this->_628 = 2;
	this->_626 = 1;
	this->rotation.x = -0x8000;
	if (player->position.x - this->position.x >= 0) {
		this->direction = 0;
	} else {
		this->direction = 1;
	}
	this->accelV = -0x300;
	this->velocity.set(0, 0, 0);
	this->minVelocity.set(0, -0x4800, 0);
	this->activeCollider._26 |= 0x140;
	this->activeCollider._25 = 10;
	this->activeCollider._2c = (void *)StageEntity::shellCallback;
	this->_5f0.flags |= 0x2400000;
	this->_608.flags |= 0x2400000;
	if (this->isState(data_ov042_02152588)) {
		this->collisionMgr.func_ov000_020ab010(this, &data_ov042_02151aec, &this->_5f0, &this->_608, 0);
	}
	this->collisionMgr._25e = this->linked_player;
	this->_340 = 9;
}

bool Object40::func_ov042_0215061c()
{
	if (this->step == 0) {
		this->scale.set(0x1b00);
		this->_3f4.init(0, FrameCtrl::Looping, 0x1800, 0);
		AnglePair angles = data_ov042_02151a74;
		this->rotation.y = angles.values[this->direction];
		this->rotation.x = -0x8000;
		if (this->_62b == 0) {
			Vec2_32 distance;
			PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer((s32)&distance.x, (s32)&distance.y);
			if (!this->collisionMgr.func_ov000_020aa990(0)) {
				this->_17(player);
				return true;
			}
		}
		this->walk();
		this->velocity.y = 0;
		this->velocity.z = 0;
		this->accelV = 0x300;
		this->_62b = 1;
		this->step++;
	} else if (this->step == -1) {
		if (this->_622 == 0) {
			this->_5f0.flags |= 0x2400000;
			this->_608.flags |= 0x2400000;
			this->initSensors();
		}
	} else {
		u32 groundPounds = data_ov000_020ca2c0;
		if (((groundPounds & 0xa) && ((1 << this->_2be) & data_ov000_020ca2c4[0]))
			|| ((groundPounds & 0x14) && ((1 << this->_2be) & data_ov000_020ca2c4[1]))) {
			this->onMegaGroundPound();
			return true;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		u8 onCeiling = this->collisionMgr.func_ov000_020aa990(0);
		if (onCeiling) {
			this->velocity.y = 0;
		}
		if (this->isInLiquid()) {
			this->setState(data_ov042_02152650);
			return true;
		}
		this->_622 = 0;
		if (this->updateSideSensors()) {
			this->accelV = 0;
			this->_622 = 1;
			this->setState(data_ov042_02152658);
			return true;
		}
		if (!onCeiling) {
			this->velocity.y = 0;
			this->accelV = 0;
			this->_622 = 1;
			this->setState(data_ov042_02152638);
			return true;
		}
		Vec2_32 distance;
		PlayerBase *player = (PlayerBase *)this->getDistanceToPlayer((s32)&distance.x, (s32)&distance.y);
		if (distance.x > -0x40 && distance.x < 0x40) {
			this->_17(player);
			return true;
		}
		this->_3f4.update();
	}
	return true;
}

bool Object40::func_ov042_021509a4()
{
	if (this->step == 0) {
		this->_628 = 2;
		this->scale.set(0x1c59);
		this->_3dd = 0;
		this->_61c = 0x1ff;
		this->_2c6 &= 0xfffe;
		this->accelV = -0x300;
		this->minVelocity.y = -0x4000;
		this->faceDirection();
		this->step++;
	} else if (this->step == -1) {
		this->_2c6 |= 1;
	} else {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateSensors();
		if (this->collisionMgr._rawr & 0x1f40) {
			this->updateBounce(0x300, 0x800, 0x800);
		}
		if (this->collisionMgr._rawr & 0xe000) {
			this->velocity.y = 0;
		}
		if (this->collisionMgr._rawr & (0x15 << this->direction)) {
			this->direction ^= 1;
			this->reverseVelocity();
		}
		if (this->isInLiquid()) {
			this->setState(data_ov042_02152660);
			return true;
		}
		if (this->func_ov042_02150ba4()) {
			this->standUp();
			this->setState(data_ov042_02152640);
			return true;
		}
	}
	return true;
}

// Shakes the shell before it stands up, returns true when it has to stand up
bool Object40::func_ov042_02150ba4()
{
	if (this->_618 != 0) {
		this->_618--;
		return false;
	}
	this->_61c--;
	if (this->_61c < 0x60) {
		this->_2c6 |= 1;
		if (this->_626 == 0) {
			this->rotation.x = data_ov042_02151a70[(this->_61c & 2) >> 1];
		} else {
			this->rotation.x = data_ov042_02151a70[(this->_61c & 2) >> 1] + 0x8000;
		}
		if (this->_61c == 0) {
			return true;
		}
	}
	return false;
}

bool Object40::func_ov042_02150c3c()
{
	if (this->step == 0) {
		this->_628 = 0;
		this->scale.set(0x1b00);
		this->_3f4.init(0, FrameCtrl::Looping, 0x1800, 0);
		this->faceDirection();
		this->velocity.z = 0;
		this->minVelocity.y = -0x4000;
		this->_620 = 2;
		this->step++;
	} else if (this->step != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->updateSensors();
		if (this->collisionMgr._rawr & 0x1f40) {
			this->velocity.y = 0;
			if (this->_62c != 0) {
				this->_62c--;
				if (this->_62c != 0) {
					this->velocity.x = 0;
				} else {
					this->walk();
				}
			}
			if (data_02088b94[2] > 0) {
				this->velocity.y = 0x2000;
				this->_62c = 10;
				this->setState(data_ov042_02152690);
				return true;
			}
			if (this->isPreviousState(data_ov042_02152688)) {
				if (this->direction == this->_625) {
					this->walk();
				} else {
					this->setState(data_ov042_02152680);
					return true;
				}
			}
		}
		if (this->isInLiquid()) {
			this->setState(data_ov042_02152678);
			return true;
		}
		if (this->collisionMgr._rawr & (0x15 << this->direction)) {
			this->setState(data_ov042_02152670);
			return true;
		}
		if (this->_62c != 0) {
			if ((this->collisionMgr._rawr & 0x1f40) == 0) {
				this->_3f4.update();
			}
		} else {
			this->_3f4.update();
		}
	}
	return true;
}

bool Object40::func_ov042_02150f18()
{
	u32 size = (this->settings & 0x1000) >> 12;
	if (this->step == 0) {
		this->scale.set(0x2100);
		this->_61c = 0;
		func_02012398(0x7e, &this->position);
		this->minVelocity.x = 0;
		this->_621 = 0;
		this->step++;
	} else if (this->step == -1) {
		this->accelH = 0;
		this->accelV = -0x300;
	} else {
		this->updateHorizontalVelocity();
		this->StepVelocityYClamped();
		this->func_ov000_0209c85c();
		this->updateSensors();
		if (this->_5f0.flags & 0xc0000000) {
			if (this->collisionMgr._rawr != 0) {
				this->collisionMgr._rawr = 0;
			} else {
				this->_5f0.flags &= ~0xc0000000;
				this->_5fc.flags &= ~0xc0000000;
				this->_608.flags &= ~0xc0000000;
				this->initSensors();
			}
		}
		this->_623 = this->isInLiquid();
		if (this->_623 != 0) {
			if (this->_624 == 0) {
				if (this->_620 != 0) {
					this->_620--;
				}
				this->floatOnLiquid();
			}
			this->accelH = 0x80;
			this->minVelV = 0x1800;
		} else {
			if (this->_620 == 0) {
				this->floatOnLiquid();
			}
			this->accelH = 0;
			this->minVelV = -0x3000;
		}
		if (this->collisionMgr._rawr & 0xe000) {
			this->velocity.y = 0;
		}
		if (this->collisionMgr._rawr & (0x15 << this->direction)) {
			this->direction ^= 1;
			this->faceDirection();
			this->velocity.x = -this->velocity.x;
			if ((this->collisionMgr._rawr & 0x1f40) == 0) {
				this->velocity.x >>= 1;
			}
			this->minVelocity.x = -this->minVelocity.x;
		}
		if (this->collisionMgr._rawr & 0x1f40) {
			if (this->_621 != 0) {
				this->updateBounce(data_ov042_02151a8c[size], 0x1000, data_ov042_02151a94[size]);
			} else {
				this->updateBounce(data_ov042_02151a8c[size], 0xe00, data_ov042_02151a94[size]);
			}
			if (this->_61c == 0) {
				this->_61c++;
				if (size != 0) {
					this->velocity.y = 0x4000;
				}
				this->_625 = this->func_ov000_0209acd4(&this->position);
				if (this->_623 == 0 && this->_620 == 0 && (this->settings & 0x10) == 0) {
					this->velocity.y = 0x2000;
					this->setState(data_ov042_021525f0);
					return true;
				}
			} else if (this->_621 == 0 && this->velocity.y == 0 && this->_2cc == 0) {
				if (this->settings & 0x10) {
					this->direction = this->_625;
					this->faceDirection();
					this->velocity.x = data_ov042_02151a80[this->direction];
				} else {
					this->velocity.y = 0x2000;
					this->setState(data_ov042_02152698);
					return true;
				}
				this->_621++;
			}
			this->_620 = 2;
		} else {
			this->_2cc = 12;
		}
		s32 speed = this->velocity.x;
		if (speed < 0) {
			speed = -speed;
		}
		s16 rotationSpeed = speed >> 1;
		s16 limit = 0x400;
		if (this->settings & 0x1000) {
			limit <<= 1;
		}
		if (rotationSpeed > limit) {
			rotationSpeed = limit;
		}
		this->rotation.x += rotationSpeed;
	}
	return true;
}

bool Object40::func_ov042_02151358()
{
	if (this->step == 0) {
		this->scale.set(0x2100);
		this->_628 = 1;
		this->step++;
	} else if (this->step == -1) {
		this->initCollider();
		this->activeCollider.rect.halfWidth = 0x6000;
		this->faceDirection();
	} else {
		if (this->_627 == 0) {
			this->_5f0.flags |= 0xc0000000;
			this->_5fc.flags |= 0xc0000000;
			this->_608.flags |= 0xc0000000;
			this->initSensors();
			this->position.z = 0x80000;
			this->setState(data_ov042_021526a8);
			return true;
		}
	}
	return true;
}

void Object40::func_ov042_021514e4()
{
	if (this->_626 != 0) {
		u16 angle = (u16)this->rotation.x + 0x800;
		if (angle > 0x8000) {
			angle = 0x8000;
		}
		this->rotation.x = angle;
	}
	(this->*state)();
}

bool Object40::setState(StateFunc func)
{
	if (this->state != func) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*state)();
		}
		this->previousState = this->state;
		this->state = func;
		this->step = 0;
		(this->*state)();
	}
	return true;
}

bool Object40::onHeapCreated()
{
	if (!this->_49c.create(FS::Cache::getFile(0xc70c05b0), 0, 0)) {
		return false;
	}
	void *bmd = FS::Cache::getFile(0xc70f05eb);
	if (!this->_3f4.create(bmd, FS::Cache::getFile(0xc70e05ea), 0, 0, 0)) {
		return false;
	}
	if (this->_52c.create(FS::Cache::getFile(0xc71005ec), 0, 0)) {
		return true;
	}
	return false;
}

bool Object40::loadResources()
{
	FS::Cache::loadFile(0xc70f05eb, false);
	FS::Cache::loadFile(0xc71005ec, false);
	FS::Cache::loadFile(0xc70c05b0, false);
	FS::Cache::loadFile(0xc70e05ea, false);
	return true;
}

void *Object123::create()
{
	return new Object40();
}

void *Object40::create()
{
	return new Object40();
}

// 0x021526c0
ActorProfile Object40_Profile = { Object40::create, 40, 54, Object40::loadResources };

// 0x021526cc
ActorProfile Object123_Profile = { Object123::create, 123, 142, Object40::loadResources };
