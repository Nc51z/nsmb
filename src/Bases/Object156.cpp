#include "Object156.hpp"
#include "Player/PlayerBase.hpp"

extern "C" {
	void func_02012314(u32, Vec3_32 *);
	void func_02022244(Vec3_32 *);
	u32 func_02022890(u32, u32, Vec3_32 *, u32, u32, u32, u32);
}
void func_02022220(Vec3_32 *);
extern s16 data_0208b350[];
extern const s32 data_ov082_0217b858[4];
extern const s32 data_ov082_0217b868[4];
extern const s32 data_ov082_0217b878[4];
extern const AcConfig data_ov082_0217b888;
extern bool (Object156::*data_ov082_0217b920)(u32);

static inline bool isMega(const PlayerBase *player)
{
	return player->powerup == 3;
}
static inline bool isInvincible(const PlayerBase *player)
{
	return data_0208b350[player->linked_player] != 0;
}
static inline void copySensor(s32 *to, const s32 *from)
{
	to[0] = from[0];
	to[1] = from[1];
	to[2] = from[2];
	to[3] = from[3];
}

Object156::Object156()
{
}

void *Object156::create()
{
	return new Object156();
}

bool Object156::func_ov082_0217a458(bool (Object156::*newState)(u32), u32 param)
{
	if (this->state != newState) {
		if (this->state != NULL) {
			this->step = -1;
			(this->*this->state)(param);
		}
		this->state = newState;
		this->step = 0;
		(this->*this->state)(param);
	}
	return true;
}

void Object156::func_ov082_0217a41c(u32 param)
{
	(this->*this->state)(param);
}

// Roll on the ground, growing along the way
bool Object156::func_ov082_0217a0ac(u32)
{
	if (this->step == 0) {
		this->_4d0 = 0;
		this->step++;
	} else if (this->step != -1) {
		if (this->velocity.x > 0) {
			this->direction = 0;
		} else {
			this->direction = 1;
		}
		this->updateHorizontalVelocity();
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
		u32 ground = this->collisionMgr.func_ov000_020a917c();
		if ((this->collisionMgr._rawr & 0x1f40) != 0) {
			s32 speed = this->velocity.x;
			if (speed < 0) {
				speed = -speed;
			}
			this->_4d0 += speed;
			if (this->_4d0 >= 0x1000) {
				this->_4d0 = 0;
				if (this->_4cc < 0x4000) {
					this->_4cc += 0x24;
					if (this->_4cc > 0x4000) {
						this->_4cc = 0x4000;
					}
					this->scale.set(_FixedMul(this->_4cc, 0x400));
					s32 left = _FixedMul(this->_4cc, -0x4000);
					this->_48c[1] = left;
					this->_49c[1] = left;
					s32 right = _FixedMul(this->_4cc, 0x3000);
					this->_48c[2] = right;
					this->_49c[2] = right;
					this->_48c[3] = _FixedMul(this->_4cc, 0x8000);
					this->_4ac[1] = _FixedMul(this->_4cc, 0x6000);
					this->_4ac[2] = _FixedMul(this->_4cc, 0x7000);
					this->_4ac[3] = _FixedMul(this->_4cc, 0x7000);
					this->collisionMgr.func_ov000_020ab010(this, this->_49c, this->_48c, this->_4ac, 0);
					s32 radius = _FixedMul(this->_4cc, 0x7000);
					this->activeCollider.rect.halfWidth = radius;
					this->activeCollider.rect.halfHeight = radius;
					this->centerOffset.y = radius;
					this->activeCollider.rect.y = radius;
					this->viewOffset.y = radius >> 12;
				}
			}
			this->velocity.y = 0;
			this->_4d4 = func_02022890(this->_4d4, 0xf2, &this->position, 0, 0, 0, 0);
			func_02012314(0xb7, &this->position);
		}
		if (this->collisionMgr.func_ov000_020aa990(ground)) {
			this->collisionType |= 0x40;
			return true;
		}
		this->collisionMgr.func_01ffe778(NULL, 0);
		if ((this->collisionMgr._rawr & (0x15 << this->direction)) != 0) {
			this->collisionType |= 0x40;
			return true;
		}
		if (this->velocity.x > 0) {
			this->rotation.z -= 0x406;
		} else {
			this->rotation.z += 0x406;
		}
	}
	return true;
}

bool Object156::func_ov082_02179f7c(ActiveCollider *self, ActiveCollider *collider)
{
	StageEntity *owner;
	bool inFront;
	StageEntity *target;
	target = (StageEntity *)collider->owner;
	owner = (StageEntity *)self->owner;
	inFront = owner->isInFrontOfTarget(target);
	if (target->actorType == 1) {
		if (StageEntity::isBelowPlayer(owner->position.y, self, target->linked_player)) {
			return true;
		}
		PlayerBase *player = (PlayerBase *)target;
		if (isMega(player) || isInvincible(player) || (player->_778 & 0x400000) != 0) {
			owner->_3ee = inFront ^ 1;
			owner->collisionType |= 0x40;
		} else {
			player->virt_25(owner, 0, 0x4000, 0);
		}
	} else if (target->actorType == 2) {
		if ((collider->_28 & 0x400) != 0 || target->object_id == 0x9c) {
			target->_3ee = inFront;
			target->collisionType |= 0x40;
			func_02012398(0x70, &owner->position);
		}
	}
	return true;
}

bool Object156::func_ov082_02179f58()
{
	FS::Cache::loadFile(0x55c, false);
	return true;
}

bool Object156::onHeapCreated()
{
	if (!this->model.create(FS::Cache::getFile(0x55c), 0, 0)) {
		return false;
	}
	return true;
}

s32 Object156::onCreate()
{
	if (!this->prepareResourcesSafe(0x40, Memory_gameHeap)) {
		return false;
	}
	Ns_3dModelSetMaterialFlag(this->model.model, true, 0x80);
	Ns_3dModelSetMaterialFlag(this->model.model, true, 0x400);
	this->activeSize.x = 0x40;
	this->activeSize.y = 0x40;
	this->viewOffset.x = 0;
	this->viewOffset.y = 8;
	this->renderSize.x = 0x40;
	this->renderSize.y = 0x40;
	this->scale.set(0x400);
	this->_4cc = 0x1000;
	this->_4bc.x = 0;
	this->_4bc.y = 0x8000;
	this->_4bc.halfWidth = 0x7000;
	this->_4bc.halfHeight = 0x7000;
	this->activeCollider.init(this, data_ov082_0217b888, 0);
	this->activeCollider.rect.x = this->_4bc.x;
	this->activeCollider.rect.y = this->_4bc.y;
	this->activeCollider.rect.halfWidth = this->_4bc.halfWidth;
	this->activeCollider.rect.halfHeight = this->_4bc.halfHeight;
	this->activeCollider._aa = 1;
	this->activeCollider.link();
	this->centerOffset.set(0, 0x8000, 0);
	copySensor(this->_48c, data_ov082_0217b858);
	copySensor(this->_49c, data_ov082_0217b868);
	copySensor(this->_4ac, data_ov082_0217b878);
	this->collisionMgr.func_ov000_020ab010(this, this->_49c, this->_48c, this->_4ac, 0);
	this->accelV = -0x300;
	this->minVelocity.x = 0;
	this->minVelocity.y = -0x4000;
	this->minVelocity.z = 0;
	this->func_ov082_0217a458(data_ov082_0217b920, 0);
	return true;
}

bool Object156::onUpdate_0()
{
	this->func_ov082_0217a41c(0);
	this->destroyInactive(0);
	return true;
}

s32 Object156::onRender()
{
	Vec3_32 pos(this->position);
	Vec3_16 rot(this->rotation);
	pos.y += this->centerOffset.y;
	Actor::wrapPosition(&pos, &rot, 1);
	MTX::setTranslation(Game_modelMatrix, pos.x, pos.y, pos.z);
	MTX::rotate(Game_modelMatrix, rot.x, rot.y, rot.z);
	this->model.matrix = Game_modelMatrix;
	this->model.render((Vec3_32s *)&this->scale.x);
	return true;
}

void Object156::pendingDestroy()
{
}

s32 Object156::onDestroy()
{
	return true;
}

void Object156::_21()
{
	this->direction = this->_3e2;
	this->velocity.x = data_ov000_020c4ed4[this->direction];
	this->velocity.y = 0x3000;
	this->velocity.z = 0;
}

// Break apart
void Object156::_22()
{
	Vec3_32 center;
	center = func_02045bdc(&this->position, (Vec3_32s *)&this->centerOffset.x);
	if (this->scale.x < 0xc00) {
		func_02022220(&center);
	} else {
		func_02022244(&center);
	}
	this->destroy(true);
	func_02012398(0xb6, &center);
}

bool Object156::onUpdate_defeated()
{
	this->updateVerticalVelocity();
	this->func_ov000_0209c85c();
	this->func_ov000_0209c820(-0x300);
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

bool Object156::onUpdate_3()
{
	this->applyVelocity();
	this->updateVerticalVelocity();
	this->destroyInactive((u32)((this->_2c6 & 2) << 15) >> 16);
	return true;
}

void Object156::_42(u32 param_1, u32 param_2, u32 param_3, u8 param_4)
{
	s16 angle = this->rotation.y;
	StageEntity::_42(param_1, param_2, param_3, param_4);
	this->rotation.y = angle;
}

Object156::~Object156()
{
}
