#include "Object149.hpp"
#include "../Player/PlayerActor.hpp"

extern u32 data_02088bd8;
extern s16 data_ov000_020c4ed0[2];
extern s16 data_ov026_0213d780[2];
extern s16 data_ov026_0213d784[2];
extern s32 data_ov026_0213d788;
extern s32 data_ov026_0213d794;
extern AcConfig data_ov026_0213d7a0;

extern "C" {
	void func_02012314(u32, Vec3_32 *);
	u32 func_02022890(u32, u32, Vec3_32 *, u32, u32, u32, u32);
	void func_ov026_0213c030(ActiveCollider *, ActiveCollider *);
}

static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

inline void Object149::updateFuse()
{
	this->sparkEffect = func_02022890(this->sparkEffect, 176, &this->_4cc, 0, 0, 0, 0);
	this->fuseEffect = func_02022890(this->fuseEffect, 177, &this->_4cc, 0, 0, 0, 0);
}

s32 Object149::onDestroy()
{
	return 1;
}

void Object149::pendingDestroy()
{
}

void Object149::_23()
{
	if (this->func_ov026_0213d1a0()) {
		this->velocity.x = 0;
	}
}

bool Object149::onUpdate_defeated()
{
	this->updateVerticalVelocity();
	this->applyVelocity();
	this->_11();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object149::loadResources()
{
	FS::Cache::loadFile(0x516, false);
	FS::Cache::loadFile(0x515, false);
	FS::Cache::loadFile(0x517, false);
	return true;
}

bool Object149::_01()
{
	this->hidden = 0;
	if (StageEntity::_01()) {
		this->hidden = 1;
	}
	return false;
}

bool Object149::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x516);
	if (!this->modelAnm.create(value, FS::Cache::getFile(0x515), 0, 0, 0)) {
		return false;
	}
	if (!this->animation.create(&this->modelAnm.drawable, FS::Cache::getFile(0x517), 0, this->modelAnm.texture)) {
		return false;
	}
	this->animation.animation->frame = 0;
	return true;
}

void *Object149::create()
{
	return new Object149();
}

// 0x0213d878
ActorProfile Object149_Profile = { Object149::create, 149, 173, Object149::loadResources };

bool Object149::switchState(StateFunction function)
{
	if (this->updateFunction) {
		this->updateStep = -1;
		(this->*updateFunction)();
	}
	this->prevFunction = this->updateFunction;
	this->updateFunction = function;
	this->updateStep = 0;
	(this->*updateFunction)();
	return true;
}

void Object149::updateState()
{
	(this->*updateFunction)();
}

// Called when something is caught in the explosion
extern "C" void func_ov026_0213c030(ActiveCollider *collider, ActiveCollider *other)
{
	Object149 *self = (Object149 *)collider->owner;
	StageEntity *target = (StageEntity *)other->owner;
	u8 behind = self->isBehindTarget(target);
	const Vec2_32 *selfPoint = &collider->_30;
	const Vec2_32 *targetPoint = &other->_30;
	self->_390 = *selfPoint;
	self->_39c = *targetPoint;
	if (target->actorType == 2) {
		if (!(other->_28 & 0x400)) {
			return;
		}
		target->_3ee = behind ^ 1;
		target->linkPlayer(self->targetPlayer);
		target->collisionType |= 0x40;
		collider->_1c6 |= 2;
		if (target->_3de == 2) {
			return;
		}
		u8 combo = self->_3dd;
		if (combo < 8) {
			combo++;
		}
		self->_3dd = combo;
		if (target->_3de == 0) {
			target->func_ov000_0209ab90(combo, 0, 0x18000, self->targetPlayer);
		} else if (target->_3de == 1) {
			target->func_ov000_0209aa04(combo, 0, 0x18000, self->targetPlayer);
		}
		if (combo < 8) {
			func_02012398(combo + 112, &target->position);
		} else {
			func_02012398(119, &target->position);
		}
	} else if (target->actorType == 1) {
		if (!StageEntity::isBelowPlayer(self->position.y, collider, target->linked_player)) {
			((PlayerBase *)target)->virt_25(self, 0, 0x4000, 0);
		}
	}
}

s32 Object149::onRender()
{
	Vec3_32 position(this->position);
	Vec3_16 rotation(this->rotation);
	if (this->isState(&Object149::func_ov026_0213ca74)) {
		return 1;
	}
	if (this->_3d2) {
		rotation.y = this->targetAngle;
	}
	Actor::wrapPosition((u32)&position, (u32)&rotation, 1);
	MTX::setTranslation(Game_modelMatrix, position);
	MTX::rotateY(Game_modelMatrix, rotation.y);
	MTX::translate(Game_modelMatrix, 0, 0x8000, 0);
	MTX::rotateX(Game_modelMatrix, rotation.x);
	MTX::translate(Game_modelMatrix, 0, -0x8000, 0);
	MTX::rotateZ(Game_modelMatrix, rotation.z);
	this->applyFireballWiggle();
	this->modelAnm.matrix = Game_modelMatrix;
	if (this->hidden) {
		this->modelAnm.drawable.flags |= 4;
	} else {
		this->modelAnm.drawable.flags &= ~4;
	}
	this->modelAnm.render(&this->_35c);
	if (this->lit) {
		this->modelAnm.getNodePosition(2, this->_4cc);
	}
	return 1;
}

void Object149::onStomped()
{
	this->activeCollider.unlink();
	this->direction = this->_3ee;
	this->func_ov000_0209ab90(1, 0, 0x18000, this->linked_player);
	this->minVelocity.y = -0x4000;
	this->_42(0, 0xc00, -0x300, 0);
}

void Object149::_42(u32 x, u32 y, u32 z, u8 mode)
{
	StageEntity::_42(x, y, z, mode);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
}

bool Object149::func_ov026_0213c5e4(PlayerBase *player)
{
	if (player->virt_25(this, 0, 0x4000, 0)) {
		u8 side = this->isInFrontOfTarget((StageEntity *)player);
		this->_3d2 = 2;
		this->targetAngle = this->rotation.y;
		if (this->direction != side) {
			this->targetAngle = data_ov000_020c4ec8[side];
		}
		return true;
	}
	return false;
}

void Object149::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	u8 side = (u32)(collider->_3c & 0x80000000) >> 31;
	u32 result = this->func_ov000_0209a80c(collider, 0x480, 1, 0);
	if (result != 0) {
		if (result == 1) {
			this->linked_player = player->linked_player;
			this->_3ee = this->direction;
			this->collisionType |= 0x2000;
		}
		return;
	}
	if (player->getShellStatus() == 1) {
		if ((side == 0 && player->velH > 0) || (side != 0 && player->velH < 0)) {
			player->velH = 0;
		}
		if (this->direction != side && this->isState(&Object149::func_ov026_0213d500)) {
			this->switchState(&Object149::func_ov026_0213d2b4);
		}
		return;
	}
	this->func_ov026_0213c5e4(player);
}

bool Object149::onUpdate_0()
{
	if (this->fuseTimer != 0) {
		this->fuseTimer--;
		if (this->fuseTimer > 224) {
			if (data_02088bd8 & 4) {
				this->animation.animation->frame = 0x1000;
			} else {
				this->animation.animation->frame = 0;
			}
		} else if (this->fuseTimer > 48) {
			this->animation.animation->frame = 0x1000;
		} else if (data_02088bd8 & 2) {
			this->animation.animation->frame = 0x1000;
		} else {
			this->animation.animation->frame = 0;
		}
	}
	this->updateState();
	this->destroyInactive(0);
	if (this->_3d2 != 0) {
		this->_3d2--;
	}
	return true;
}

s32 Object149::onCreate()
{
	if (!this->prepareResourcesSafe(0xa0, Memory_gameHeap)) {
		return 0;
	}
	this->scale.set(0x1000);
	this->direction = this->func_ov000_0209acd4(&this->position);
	this->rotation.y = data_ov000_020c4ec8[this->direction];
	this->centerOffset.set(0, 0x8000, 0);
	this->lit = 0;
	this->_34c = 111;
	this->activeCollider.init(this, data_ov026_0213d7a0, 0);
	this->activeCollider.link();
	this->collisionMgr.func_ov000_020ab010(this, &data_ov026_0213d788, NULL, &data_ov026_0213d794, 0);
	this->smokeEffect = 0;
	this->sparkEffect = 0;
	this->fuseEffect = 0;
	this->switchState(&Object149::func_ov026_0213d500);
	return 1;
}

bool Object149::func_ov026_0213ca74()
{
	if (this->updateStep == 0) {
		{
			Vec3_32 position = func_02045bdc(&this->position, &this->centerOffset);
			func_02022b64(178, &position);
			func_02022b64(179, &position);
			func_02022b64(180, &position);
		}
		func_02012398(65, &this->position);
		this->_4f1 = 0;
		this->activeCollider._25 = 10;
		this->activeCollider._26 = 19;
		this->activeCollider._28 = 0;
		this->activeCollider.rect.halfWidth = 0x12000;
		this->activeCollider.rect.halfHeight = 0x12000;
		this->activeCollider._2c = func_ov026_0213c030;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->_4f1++;
		if (this->_4f1 < 16) {
			return true;
		}
		Base::destroy();
	}
	return true;
}

bool Object149::func_ov026_0213cb64()
{
	if (this->updateStep == 0) {
		this->velocity.y = 0x4000;
		this->fuseTimer = (((Wifi::random() & 0x7fff) * 3) >> 15) * 4 + 16;
		func_02012398(64, &this->position);
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->func_ov000_0209c85c();
		this->rotation.y += data_ov000_020c4ed0[this->direction] * 4;
		if (this->fuseTimer == 0) {
			this->switchState(&Object149::func_ov026_0213ca74);
			return true;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object149::func_ov026_0213cc44()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(2, 0, 0x800, 0);
		this->velocity.set(0, 0, 0);
		this->rotation.y = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateFuse();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if (this->fuseTimer == 0) {
			this->switchState(&Object149::func_ov026_0213cb64);
			return true;
		}
		this->modelAnm.frameController.update();
	}
	func_02012314(62, &this->position);
	func_02012314(63, &this->position);
	return true;
}

bool Object149::func_ov026_0213cd88()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(1, 0, 0xc00, 0);
		this->velocity.x = data_ov026_0213d780[this->direction];
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateFuse();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		if (this->fuseTimer < 48) {
			this->switchState(&Object149::func_ov026_0213cc44);
			return true;
		}
		if (this->collisionMgr.func_01ffe778(NULL, 0)) {
			this->_4f1 = 32;
			this->distanceLeft = 0x30000;
			this->switchState(&Object149::func_ov026_0213d2b4);
			return true;
		}
		if (this->settings & 1) {
			s32 distance;
			this->targetPlayer = ((StageActor *)this->getDistanceToPlayer((s32)&distance, 0))->linked_player;
			if (absolute(distance) >= 48) {
				if (this->_4f1 != 0) {
					this->_4f1--;
				} else if (((u32)(distance & 0x80000000) >> 31) ^ this->direction) {
					this->switchState(&Object149::func_ov026_0213d2b4);
					return true;
				}
			}
		} else {
			this->distanceLeft -= absolute(this->velocity.x);
			if (this->distanceLeft < 0) {
				this->distanceLeft = 0x30000;
				this->switchState(&Object149::func_ov026_0213d2b4);
				return true;
			}
		}
		this->modelAnm.frameController.update();
	}
	func_02012314(62, &this->position);
	return true;
}

bool Object149::func_ov026_0213cfe0()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(2, 0, 0x800, 0);
		this->velocity.set(0, 0x2000, 0);
		this->rotation.y = data_ov000_020c4ec8[this->direction];
		this->fuseTimer = 288;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		if (this->fuseTimer > 278) {
			this->smokeEffect = func_02022890(this->smokeEffect, 175, &this->_4cc, 0, 0, 0, 0);
		}
		this->updateFuse();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			u8 side = this->func_ov000_0209acd4(&this->position);
			this->velocity.y = 0;
			this->distanceLeft = 0x18000;
			if (side ^ this->direction) {
				this->switchState(&Object149::func_ov026_0213d2b4);
			} else {
				this->switchState(&Object149::func_ov026_0213cd88);
			}
			return true;
		}
		this->modelAnm.frameController.update();
	}
	func_02012314(62, &this->position);
	return true;
}

bool Object149::func_ov026_0213d1a0()
{
	if (this->lit) {
		return false;
	}
	this->lit = 1;
	if (this->isState(&Object149::func_ov026_0213d500) || this->isState(&Object149::func_ov026_0213d2b4)) {
		this->switchState(&Object149::func_ov026_0213cfe0);
		return true;
	}
	return false;
}

bool Object149::func_ov026_0213d2b4()
{
	if (this->updateStep == 0) {
		if (this->wasState(&Object149::func_ov026_0213d500)) {
			this->modelAnm.init(0, 0, 0x800, 0);
		} else {
			this->modelAnm.init(1, 0, 0x800, 0);
		}
		this->direction ^= 1;
		this->velocity.x = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
		s32 step = data_ov000_020c4ed0[this->direction];
		if (this->lit) {
			this->updateFuse();
			if (this->fuseTimer < 48) {
				this->switchState(&Object149::func_ov026_0213cc44);
				return true;
			}
			step <<= 2;
			func_02012314(62, &this->position);
		}
		this->rotation.y += step;
		if (this->rotation.y == data_ov000_020c4ec8[this->direction]) {
			if (this->lit) {
				this->switchState(&Object149::func_ov026_0213cd88);
			} else {
				this->switchState(&Object149::func_ov026_0213d500);
			}
			return true;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}

bool Object149::func_ov026_0213d500()
{
	if (this->updateStep == 0) {
		this->modelAnm.init(0, 0, 0x1200, 0);
		this->velocity.x = data_ov026_0213d784[this->direction];
		this->_4f1 = 0;
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		if (this->collisionMgr.func_ov000_020a917c()) {
			this->_4f1 = 1;
			this->velocity.y = 0;
		} else if (this->_4f1) {
			this->_4f1 = 0;
			this->position = this->lastPosition;
			this->collisionMgr.func_ov000_020a917c();
			this->switchState(&Object149::func_ov026_0213d2b4);
			return true;
		}
		if (this->collisionMgr.func_01ffe778(NULL, 0)) {
			this->switchState(&Object149::func_ov026_0213d2b4);
			return true;
		}
		this->modelAnm.frameController.update();
	}
	return true;
}
