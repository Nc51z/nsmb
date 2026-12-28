#include "Object120.hpp"
#include "../Player/PlayerActor.hpp"

extern Object120::StateFunction data_ov108_0218b020;
extern Object120::StateFunction data_ov108_0218b028;
extern Object120::StateFunction data_ov108_0218b030;
extern Object120::StateFunction data_ov108_0218b038;
extern Object120::StateFunction data_ov108_0218b040;
extern Object120::StateFunction data_ov108_0218b048;
extern u32 data_02085a7c;
extern s16 data_ov000_020c4ed0[];
extern s32 data_ov108_0218ada4[];
extern s32 data_ov108_0218adac[];
extern AcConfig data_ov108_0218adb4;

extern "C" bool func_020433f8(s16 *, s32, s16);

static inline s32 scaleBy(s64 factor, s32 value)
{
	return (s32)((factor * value + 0x800) >> 12);
}

void Object120::_36()
{
}

void Object120::_31()
{
	StageEntity::_31();
	this->func_ov108_0218ab00();
}

void Object120::_30()
{
	StageEntity::_30();
	this->func_ov108_0218ab00();
}

void Object120::_25()
{
	StageEntity::_25();
	this->func_ov108_0218ab00();
}

void Object120::_22()
{
	StageEntity::_22();
	this->func_ov108_0218ab00();
}

void Object120::_27()
{
	StageEntity::_27();
	this->func_ov108_0218ab00();
}

void Object120::_26()
{
	StageEntity::_26();
	this->func_ov108_0218ab00();
}

void Object120::_24()
{
	StageEntity::_24();
	this->func_ov108_0218ab00();
}

void Object120::_23()
{
	StageEntity::_23();
	this->func_ov108_0218ab00();
}

bool Object120::loadResources()
{
	FS::Cache::loadFile(0x4eb, false);
	FS::Cache::loadFile(0x4ea, false);
	return true;
}

bool Object120::onUpdate_defeated()
{
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->modelAnm.frameController.update();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object120::func_ov108_0218a82c(u32 arg0)
{
	this->animationSpeed += arg0;
	if (this->animationSpeed >= 0x1800) {
		this->animationSpeed = 0x1800;
	}
	this->modelAnm.frameController.speed = this->animationSpeed;
	return true;
}

void Object120::func_ov108_0218ab00()
{
	this->modelAnm.init(2, 0, 0x800, 0);
	this->rotation.y = 0;
}

bool Object120::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x4eb);
	if (this->modelAnm.create(value, FS::Cache::getFile(0x4ea), 0, 0, 0)) {
		return true;
	}
	return false;
}

void *Object120::create()
{
	return new Object120();
}

Object120::StateFunction data_ov108_0218b020 = &Object120::func_ov108_0218a5ec;
Object120::StateFunction data_ov108_0218b048 = &Object120::func_ov108_0218a524;
Object120::StateFunction data_ov108_0218b040 = &Object120::func_ov108_0218a278;
Object120::StateFunction data_ov108_0218b038 = &Object120::func_ov108_0218a150;
Object120::StateFunction data_ov108_0218b030 = &Object120::func_ov108_02189ec0;
Object120::StateFunction data_ov108_0218b028 = &Object120::func_ov108_02189de0;

// 0x0218aef0
ActorProfile Object120_Profile = { Object120::create, 120, 139, Object120::loadResources };

bool Object120::onUpdate_0()
{
	if (this->hitTimer != 0) {
		this->hitTimer--;
		if (this->hitTimer == 1) {
			this->_4b8 = 0;
		}
	}
	this->func_ov108_0218ac6c();
	this->destroyInactive(0);
	return true;
}

s32 Object120::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0xc00);
	this->homeX = this->position.x;
	this->collisionType &= ~6;
	this->bottomSensor[0] = 1;
	this->bottomSensor[1] = -0x8000;
	this->bottomSensor[2] = 0x8000;
	this->bottomSensor[3] = 0;
	this->topSensor[0] = 0;
	this->topSensor[1] = 0;
	this->topSensor[2] = 0x20000;
	this->sideSensor[0] = 1;
	this->sideSensor[1] = 0x2000;
	this->sideSensor[2] = 0x1c000;
	this->sideSensor[3] = 0xc000;
	this->collisionMgr.func_ov000_020ab010(this, this->bottomSensor, this->topSensor, this->sideSensor, 0);
	this->activeCollider.init(this, data_ov108_0218adb4, 0);
	this->hitbox.x = 0;
	this->hitbox.y = scaleBy(0x16000, this->scale.y);
	this->hitbox.halfWidth = scaleBy(0xe000, this->scale.x);
	this->hitbox.halfHeight = scaleBy(0x16000, this->scale.y);
	this->activeCollider.link();
	this->activeCollider.rect.x = this->hitbox.x;
	this->activeCollider.rect.y = this->hitbox.y;
	this->activeCollider.rect.halfWidth = this->hitbox.halfWidth;
	this->activeCollider.rect.halfHeight = this->hitbox.halfHeight;
	this->_4a0.x = 0;
	this->_4a0.y = 0x10000;
	this->_4ac.x = 0;
	this->_4ac.y = 0;
	this->centerOffset.set(0, scaleBy(0x16000, this->scale.y), 0);
	this->accelV = -0x300;
	this->activeSize.x = 0x100;
	this->activeSize.y = 0x80;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x40;
	this->renderSize.x = 0;
	this->renderSize.y = 0;
	this->minVelocity.set(0x2000, -0x4000, 0);
	this->_4b9 = 0xff;
	this->_4b8 = 0;
	this->_49c = -1;
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->looking = 0;
	this->stompCount = 0;
	this->hitTimer = 0;
	this->bumpTimer = 0;
	this->angry = 0;
	this->stepSoundTimer = 0;
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->switchState(&data_ov108_0218b020);
	return 1;
}

bool Object120::func_ov108_02189de0()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->modelAnm.init(2, 0x40000000, 0x800, 0);
		this->stunTimer = 64;
		this->velocity.x = 0;
		this->velocity.y = 0;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if (this->stunTimer != 0) {
			this->stunTimer--;
		}
		if (this->stunTimer == 0) {
			this->activeCollider.link();
			this->switchState(&data_ov108_0218b030);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object120::func_ov108_02189ec0()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->angry = 1;
		this->animationSpeed = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->bumpTimer = 0;
		this->_522 = 96;
		this->accelH = 0x80;
		this->modelAnm.init(3, 0, 0, 0);
	} else if (this->updateStep == -1) {
		this->sideSensor[0] = 1;
		this->topSensor[0] = 0;
	} else {
		this->sideSensor[0] = 0x16002201;
		if (this->direction != this->func_ov000_0209acd4(&this->position) && this->turnDelay == 0) {
			if (this->func_ov108_0218a858()) {
				this->turnDelay = 1;
			} else {
				this->turnDelay = 32;
			}
		}
		if (this->turnDelay != 0) {
			this->turnDelay--;
			if (this->turnDelay == 0) {
				u8 oldDirection = this->direction;
				this->direction = this->func_ov000_0209acd4(&this->position);
				if (oldDirection != this->direction) {
					this->turning = 1;
				}
			}
		}
		if (this->bumpTimer != 0) {
			this->bumpTimer--;
		}
		if (this->_522 != 0) {
			this->_522--;
		} else {
			this->_522 = 96;
		}
		if (this->bumpTimer == 0) {
			this->func_ov108_0218a82c(0x300);
		}
		this->minVelocity.x = data_ov108_0218ada4[this->direction];
		if (this->bumpTimer == 0) {
			this->updateHorizontalVelocity();
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		u32 wall = this->collisionMgr.func_01ffe778(0, 0);
		if (wall != 0) {
			if (wall & 0x10000000) {
				this->bumpTimer = 8;
				this->animationSpeed = 0;
			}
			this->velocity.x = 0;
			this->_522 = 48;
		}
		if (this->turning == 0 && !this->checkPlayersInOffset(0x80000, 0xa0000) && this->isState(&data_ov108_0218b030)) {
			this->switchState(&data_ov108_0218b020);
			this->homeX = this->position.x;
		}
		this->func_ov108_0218a7e0();
		this->func_ov108_0218a8c0();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object120::func_ov108_0218a150()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->angry = 1;
		this->velocity.x = 0;
		this->velocity.y = 0x2000;
		this->modelAnm.init(3, 0, 0x1000, 0);
		this->topSensor[0] = 0x200;
		this->sideSensor[0] = 0x201;
	} else if (this->updateStep != -1) {
		u8 oldDirection = this->direction;
		this->direction = this->func_ov000_0209acd4(&this->position);
		if (oldDirection != this->direction) {
			this->turning = 1;
		}
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		u32 ground = this->collisionMgr.func_ov000_020a917c();
		if (ground != 0) {
			this->velocity.y = 0;
			this->switchState(&data_ov108_0218b030);
		}
		if (this->collisionMgr.func_ov000_020aa990(ground)) {
			this->velocity.y = -0x2000;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		this->func_ov108_0218a7e0();
		this->func_ov108_0218a8c0();
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object120::func_ov108_0218a278()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->angry = 0;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->modelAnm.init(1, 0, 0x800, 0);
		this->lookPhase = 0;
		this->lookTimer = 0;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->lookTimer != 0) {
			this->lookTimer--;
		} else if (this->lookPhase == 0) {
			if (func_020433f8(&this->rotation.y, 0, 0x400)) {
				this->lookPhase = 1;
				this->lookAngle = 0;
				this->lookTimer = 8;
				this->looking = 1;
			}
		} else if (this->lookPhase == 1) {
			this->lookAngle += 0x400;
			if (this->lookAngle >= 0x8000) {
				this->headAngle = 0;
				this->lookAngle = 0;
				this->lookTimer = 16;
				this->lookPhase = 2;
			} else if (this->lookAngle > 0x4000) {
				if (this->checkPlayersInOffset(0x80000, 0xa0000) && this->func_ov000_0209acd4(&this->position) == 0) {
					this->lookPhase = 3;
					this->lookTimer = 32;
				}
				this->headAngle = 0x8000 - this->lookAngle;
			} else {
				this->headAngle = this->lookAngle;
			}
		} else if (this->lookPhase == 2) {
			this->lookAngle += 0x400;
			if (this->lookAngle >= 0x8000) {
				this->headAngle = 0;
				this->lookTimer = 16;
				this->lookPhase = 4;
			} else if (this->lookAngle > 0x4000) {
				if (this->checkPlayersInOffset(0x80000, 0xa0000) && this->func_ov000_0209acd4(&this->position) != 0) {
					this->lookPhase = 3;
					this->lookTimer = 32;
				}
				this->headAngle = -(0x8000 - this->lookAngle);
			} else {
				this->headAngle = -this->lookAngle;
			}
		} else if (this->lookPhase == 3) {
			this->turning = 1;
			this->looking = 0;
			this->headAngle = 0;
			this->switchState(&data_ov108_0218b038);
		} else {
			this->looking = 0;
			this->headAngle = 0;
			u8 oldDirection = this->direction;
			this->switchState(&data_ov108_0218b048);
			this->direction = oldDirection;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object120::func_ov108_0218a524()
{
	if (this->updateStep == 0) {
		this->angry = 0;
		this->updateStep++;
		this->velocity.x = 0;
		this->velocity.y = 0;
		this->direction ^= 1;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_01ffe778(0, 0);
		if (this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
			this->switchState(&data_ov108_0218b020);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object120::func_ov108_0218a5ec()
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->modelAnm.init(0, 0, 0x1000, 0);
		this->velocity.x = data_ov108_0218adac[this->direction];
		this->walkTimer = (StageEntity::random() & 63) + 0x60;
		this->angry = 0;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if (this->collisionMgr.func_01ffe778(0, 0)) {
			this->switchState(&data_ov108_0218b048);
		}
		if (this->checkPlayersInOffset(0x80000, 0xa0000) && ((PlayerBase *)func_020205ec())->getShellStatus() != 1 && this->isState(&data_ov108_0218b020)) {
			this->switchState(&data_ov108_0218b038);
		}
		s32 limited = 0;
		if (this->position.x <= this->homeX - 0x30000) {
			this->position.x = this->homeX - 0x30000;
			limited = 1;
		}
		if (this->position.x >= this->homeX + 0x30000) {
			this->position.x = this->homeX + 0x30000;
			limited = 1;
		}
		if (limited && this->isState(&data_ov108_0218b020)) {
			this->switchState(&data_ov108_0218b048);
		}
		if (this->walkTimer != 0) {
			this->walkTimer--;
		} else if (this->isState(&data_ov108_0218b020)) {
			this->walkTimer = (StageEntity::random() & 63) + 32;
			this->switchState(&data_ov108_0218b040);
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object120::func_ov108_0218a7e0()
{
	if (this->turning != 0 && this->rotateToTarget((s16 *)data_ov000_020c4ec8, data_ov000_020c4ed0)) {
		this->turning = 0;
		return true;
	}
	return false;
}

bool Object120::func_ov108_0218a858()
{
	FxRect bounds;
	bounds.x = this->viewOffset.x << 12;
	bounds.y = this->viewOffset.y << 12;
	bounds.halfWidth = 0x20000;
	bounds.halfHeight = this->activeSize.y << 11;
	if (func_0200ae9c(&this->position, &bounds, data_02085a7c)) {
		return true;
	}
	return false;
}

void Object120::func_ov108_0218a8c0()
{
	if (this->stepSoundTimer != 0) {
		this->stepSoundTimer--;
	}
	s32 frame = (this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000;
	if (frame == 0x2000 && this->stepSoundTimer == 0) {
		func_02012398(169, &this->position);
		this->stepSoundTimer = 8;
	}
	if ((frame == 0x19000 || frame == 0x1a000) && this->stepSoundTimer == 0) {
		func_02012398(169, &this->position);
		this->stepSoundTimer = 8;
	}
}

void Object120::onStomped()
{
	this->stompCount++;
	if (this->stompCount >= 3) {
		this->minVelocity.y = -0x4000;
		this->_42(0, 0, -0x300, 0);
		this->activeCollider.unlink();
		this->func_ov108_0218ab00();
	} else {
		this->switchState(&data_ov108_0218b028);
		this->_4b8 = 1;
		this->hitTimer = 17;
	}
	PlayerBase *player = (PlayerBase *)Game::getPlayer(0);
	player->virt_20(player->_6bc->_20 + 0x480, 0, 1, 1, 0);
	Vec3_32 target(this->position);
	s32 speed = player->position.x < target.x ? -0x1000 : 0x1000;
	player->velH = speed;
	player->velocity.x = speed;
}

void Object120::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (result != 2) {
			this->func_ov000_0209cfc4((StageEntity *)player);
		}
	} else if (this->stopPlayerInShell(collider, (PlayerActor *)player)) {
		if (!this->isState(&data_ov108_0218b048)) {
			this->switchState(&data_ov108_0218b048);
			this->homeX = this->position.x;
		}
	} else if (player->virt_25(this, 0, 0x4000, 0)) {
		if (this->isState(&data_ov108_0218b048)) {
			this->switchState(&data_ov108_0218b020);
		}
		this->velocity.x = 0;
		this->direction = this->isInFrontOfTarget((StageEntity *)player);
		this->rotation.y = data_ov000_020c4ec8[this->direction];
	}
}

void Object120::func_ov108_0218ac6c()
{
	if (!this->updateFunction) {
		this->switchState(&data_ov108_0218b020);
	}
	(this->**updateFunction)();
}

bool Object120::switchState(StateFunction *function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->**updateFunction)();
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->**updateFunction)();
	}
	return true;
}
