#include "Object103.hpp"
#include "../Player/PlayerActor.hpp"

extern s16 data_ov121_0218deec[][2];
extern AcConfig data_ov121_0218df10;
extern s32 data_ov121_0218decc;
extern s32 data_ov121_0218debc;
extern s32 data_ov121_0218dedc;
extern s32 data_ov121_0218defc[];
extern s16 data_ov121_0218def8[];

extern "C" {
	s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);
	void func_02022a30(s32, void *, void *);
	void func_02012314(s32, void *);
	s32 func_ov000_020a805c(void *);
	s32 func_ov000_020a7fd4(void *);
}

void Object103::_21()
{
}

s32 Object103::onDestroy()
{
	return 1;
}

void Object103::pendingDestroy()
{
}

bool Object103::loadResources()
{
	FS::Cache::loadFile(0x55d, false);
	return true;
}

bool Object103::onHeapCreated()
{
	if (this->_3f4.create(FS::Cache::getFile(0x55d), 0, 0)) {
		return true;
	}
	return false;
}

void *Object103::create()
{
	return new Object103();
}

// 0x0218dfa8
ActorProfile Object103_Profile = { Object103::create, 103, 224, Object103::loadResources };

bool Object103::switchState(StateFunction function)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)();
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)();
	}
	return true;
}

void Object103::updateState()
{
	(this->*updateFunction)();
}

s32 Object103::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	position.y += this->_4a6;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->scale);
	return 1;
}

bool Object103::onUpdate_0()
{
	this->updateState();
	this->destroyInactive(0);
	return true;
}

s32 Object103::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return 0;
	}
	if (data_ov000_020ca2a4.bytes[0] != 0 && (data_ov000_020ca2cc & data_0208af3c)) {
		return 0;
	}
	u8 mode = (this->settings & 0x30) >> 4;
	if (mode < 2) {
		this->direction = mode ^ 1;
	} else {
		this->direction = this->func_ov000_0209acd4(&this->position);
	}
	if (this->settings & 0x100) {
		s32 distance;
		this->getDistanceToPlayer((s32)&distance, 0);
		if (((distance & 0x80000000) >> 31) ^ this->direction) {
			return 0;
		}
	}
	this->rotation.y = 0;
	this->rotation.z = 0x2000;
	this->_4a6 = 0xc000;
	this->_4a8 = (this->settings & 0xf0000) >> 16;
	this->velocity.x = data_ov121_0218deec[this->settings & 3][this->direction];
	this->minVelocity.set(this->velocity.x, -0x4000, 0);
	this->scale.set(0x1000);
	this->activeSize.x = 0x100;
	this->activeSize.y = 0x20;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x10;
	this->renderSize.x = 0x20;
	this->renderSize.y = 0x20;
	this->centerOffset.set(0, 0x10000, 0);
	this->_48c.x = 0;
	this->_48c.y = 0xc000;
	this->_48c.halfWidth = 0xc000;
	this->_48c.halfHeight = 0xc000;
	this->activeCollider.init(this, data_ov121_0218df10, 0);
	this->activeCollider.rect = this->_48c;
	this->activeCollider._aa = 1;
	this->activeCollider.link();
	this->collisionMgr.func_ov000_020ab010(this, &data_ov121_0218decc, &data_ov121_0218debc, &data_ov121_0218dedc, 0);
	this->collisionMgr.func_ov000_020a917c();
	this->_49c = this->collisionMgr._rawr & 8000;
	if (this->collisionMgr._rawr & 8000) {
		this->_4a4 = 0;
	} else {
		this->_4a4 = 1;
	}
	this->switchState(&Object103::func_ov121_0218cd6c);
	this->collisionType = 1;
	return 1;
}

bool Object103::onCollision(ActiveCollider *collider, ActiveCollider *otherCollider)
{
	Object103 *self;
	Actor *other = otherCollider->owner;
	self = (Object103 *)collider->owner;
	if (other->actorType == 1) {
		if (StageEntity::isBelowPlayer(self->position.y, collider, (s8)other->linked_player)) {
			return true;
		}
		if (self->playerCollision(collider, otherCollider)) {
			collider->_1c6 |= 2;
			return true;
		}
		((PlayerBase *)other)->virt_25(self, 0, 0x4000, 0);
		return true;
	}
	if (other->actorType == 2) {
		bool front = self->isInFrontOfTarget(other);
		if ((otherCollider->_28 & 0x400) || other->object_id == 103) {
			if (other->object_id == 103) {
				self->direction = front ^ 1;
				if (front == (self->velocity.x & 0x80000000) >> 31) {
					self->velocity.x = -self->velocity.x;
					func_02012398(107, &self->position);
				}
			} else {
				((StageEntity *)other)->_3ee = front;
				((StageEntity *)other)->collisionType |= 0x40;
				func_02012398(112, &self->position);
			}
		}
	}
	return true;
}

bool Object103::func_ov121_0218cd6c()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->_4a8 && !this->_4a9) {
			this->updateVerticalVelocity();
			this->position.y += this->velocity.y;
			if (this->collisionMgr.func_ov000_020a917c()) {
				this->velocity.y = 0;
			}
			return true;
		}
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		this->_49c = this->collisionMgr._rawr & 8000;
		this->collisionMgr.func_ov000_020a917c();
		if (this->_4a4) {
			this->updateBounce(0x300, 0x1000, 0x800);
			if (this->velocity.y == 0) {
				this->_4a4 = 0;
			}
		}
		if (this->collisionMgr._rawr & 8000) {
			if (this->velocity.x != 0) {
				Vec3_32 position = this->position;
				position.z = 0x200000;
				this->_4a0 = func_02022890(this->_4a0, 201, &position, 0, 0, 0, 0);
			}
			if (this->velocity.y < -0x2000) {
				this->velocity.y = -0x2000;
			}
			this->func_ov121_0218d088();
			if (this->_49c == 0) {
				func_02012398(107, &this->position);
				this->_4a4 = 1;
			}
		} else {
			this->accelH = 0;
		}
		if (this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr)) {
			this->velocity.y = 0;
		}
		if (this->velocity.x > 0) {
			this->direction = 0;
		} else if (this->velocity.x < 0) {
			this->direction = 1;
		}
		this->collisionMgr.func_01ffe778(NULL, 0);
		if (this->collisionMgr._rawr & (21 << this->direction)) {
			if (this->collisionMgr._rawr & 8000) {
				this->_4a4 = 1;
			}
			{
				Vec3_32 position = this->position;
				u16 size = 20;
				position.y += 0xc000;
				if (this->direction) {
					position.x -= 0xc000;
					func_02022a30(0x109, &position, &size);
				} else {
					position.x += 0xc000;
					func_02022a30(0x106, &position, &size);
				}
			}
			this->direction ^= 1;
			if (this->settings & 0x1000) {
				this->velocity.x = -this->velocity.x;
			} else {
				this->velocity.x = -this->velocity.x >> 1;
			}
			this->minVelocity.x = -this->minVelocity.x;
			func_02012398(107, &this->position);
		}
		this->rotation.z -= this->velocity.x >> 2;
		if (this->velocity.x != 0) {
			this->_4a6 += 0x400;
			if (this->_4a6 > 0xe000) {
				this->_4a6 = 0xe000;
			}
			func_02012314(106, &this->position);
		}
	}
	return true;
}

void Object103::func_ov121_0218d088()
{
	s32 slope = func_ov000_020a805c(&this->collisionMgr);
	u8 side = func_ov000_020a7fd4(&this->collisionMgr);
	this->accelH = data_ov121_0218defc[slope];
	u32 speed = this->settings & 3;
	if (speed) {
		this->minVelocity.x = data_ov121_0218deec[speed][this->direction];
	} else if (slope) {
		this->minVelocity.x = data_ov121_0218def8[side];
	}
}
