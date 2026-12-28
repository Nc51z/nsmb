#include "Object185.hpp"
#include "../Player/PlayerActor.hpp"

extern s16 data_ov121_0218df5c[][2];
extern AcConfig data_ov121_0218df80;
extern s32 data_ov121_0218df3c;
extern s32 data_ov121_0218df2c;
extern s32 data_ov121_0218df4c;
extern s32 data_ov121_0218df6c[];
extern s16 data_ov121_0218df68[];

extern "C" {
	s32 func_02022890(s32, s32, Vec3_32 *, s32, s32, s32, s32);
	void func_02022a30(s32, void *, void *);
	void func_02012314(s32, void *);
	s32 func_ov000_020a805c(void *);
	s32 func_ov000_020a7fd4(void *);
}

void Object185::_21()
{
}

s32 Object185::onDestroy()
{
	return 1;
}

void Object185::pendingDestroy()
{
}

bool Object185::loadResources()
{
	FS::Cache::loadFile(0x4bd, false);
	return true;
}

bool Object185::onHeapCreated()
{
	if (this->_3f4.create(FS::Cache::getFile(0x4bd), 0, 0)) {
		return true;
	}
	return false;
}

void *Object185::create()
{
	return new Object185();
}

// 0x0218e0d0
ActorProfile Object185_Profile = { Object185::create, 185, 226, Object185::loadResources };

bool Object185::switchState(StateFunction function)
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

void Object185::updateState()
{
	(this->*updateFunction)();
}

s32 Object185::onRender()
{
	Vec3_32 position = this->position;
	Vec3_16 rotation = this->rotation;
	position.y += 0x1a000;
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotate(Game_modelMatrix, rotation.x, rotation.y, rotation.z);
	this->_3f4.matrix = Game_modelMatrix;
	this->_3f4.render(&this->scale);
	return 1;
}

bool Object185::onUpdate_0()
{
	this->updateState();
	this->destroyInactive(0);
	return true;
}

s32 Object185::onCreate()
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
	this->velocity.x = data_ov121_0218df5c[this->settings & 3][this->direction];
	this->minVelocity.set(this->velocity.x, -0x4000, 0);
	this->rotation.y = 0;
	this->rotation.z = 0x2000;
	this->scale.set(0x1000);
	this->activeSize.x = 0x120;
	this->activeSize.y = 0x50;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0x24;
	this->renderSize.x = 0x50;
	this->renderSize.y = 0x50;
	this->centerOffset.set(0, 0x20000, 0);
	this->_48c.x = 0;
	this->_48c.y = 0x1a000;
	this->_48c.halfWidth = 0x1a000;
	this->_48c.halfHeight = 0x1a000;
	this->activeCollider.init(this, data_ov121_0218df80, 0);
	this->activeCollider.rect = this->_48c;
	this->activeCollider._aa = 1;
	this->activeCollider.link();
	this->collisionMgr.func_ov000_020ab010(this, &data_ov121_0218df3c, &data_ov121_0218df2c, &data_ov121_0218df4c, 0);
	this->collisionMgr.func_ov000_020a917c();
	this->_4a0 = this->collisionMgr._rawr & 8000;
	if (this->collisionMgr._rawr & 8000) {
		this->_4a4 = 0;
	} else {
		this->_4a4 = 1;
	}
	this->switchState(&Object185::func_ov121_0218d850);
	this->collisionType = 1;
	return 1;
}

bool Object185::onCollision(ActiveCollider *collider, ActiveCollider *otherCollider)
{
	Object185 *self;
	Actor *other = otherCollider->owner;
	self = (Object185 *)collider->owner;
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
		if ((otherCollider->_28 & 0x400) || other->object_id == 185 || other->object_id == 103) {
			if (other->object_id == 185) {
				self->direction = front ^ 1;
				self->velocity.x = -self->velocity.x;
				func_02012398(108, &self->position);
			} else {
				((StageEntity *)other)->_3ee = front;
				((StageEntity *)other)->collisionType |= 0x40;
				if (other->object_id == 103) {
					func_02012398(108, &self->position);
				} else {
					func_02012398(112, &self->position);
				}
			}
		}
	}
	return true;
}

bool Object185::func_ov121_0218d850()
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->velocity.x > 0) {
			this->direction = 0;
		} else {
			this->direction = 1;
		}
		this->_4a0 = this->collisionMgr._rawr & 8000;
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
				this->_49c = func_02022890(this->_49c, 131, &position, 0, 0, 0, 0);
			}
			if (this->velocity.y < -0x2000) {
				this->velocity.y = -0x2000;
			}
			this->func_ov121_0218daf4();
			if (this->_4a0 == 0) {
				func_02012398(107, &this->position);
				this->_4a4 = 1;
			}
		} else {
			this->accelH = 0;
		}
		if (this->collisionMgr.func_ov000_020aa990(this->collisionMgr._rawr)) {
			this->velocity.y = 0;
		}
		this->collisionMgr.func_01ffe778(NULL, 0);
		if (this->collisionMgr._rawr & (21 << this->direction)) {
			if (this->collisionMgr._rawr & 8000) {
				this->_4a4 = 1;
			}
			{
				Vec3_32 position = this->position;
				u16 size = 30;
				position.y += 0x1c000;
				if (this->direction) {
					position.x -= 0x18000;
					func_02022a30(0x109, &position, &size);
				} else {
					position.x += 0x18000;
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
			func_02012398(108, &this->position);
		}
		this->rotation.z -= this->velocity.x >> 4;
		if (this->velocity.x != 0) {
			func_02012314(109, &this->position);
		}
	}
	return true;
}

void Object185::func_ov121_0218daf4()
{
	s32 slope = func_ov000_020a805c(&this->collisionMgr);
	u8 side = func_ov000_020a7fd4(&this->collisionMgr);
	this->accelH = data_ov121_0218df6c[slope];
	u32 speed = this->settings & 3;
	if (speed) {
		this->minVelocity.x = data_ov121_0218df5c[speed][this->direction];
	} else if (slope) {
		this->minVelocity.x = data_ov121_0218df68[side];
	}
}
