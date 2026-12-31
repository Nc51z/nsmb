#include "Object108.hpp"
#include "../Player/PlayerActor.hpp"
#include "Object109.hpp"

namespace Nitro {
	u16 Math_func_01ffcedc(s32, s32);
}

extern const AcConfig data_ov070_02177444;

static inline bool isInvincible(PlayerBase *player)
{
	return player->_79c != 0 || player->_7c1 != 0;
}

static inline s32 clamp(s32 value, s32 min, s32 max)
{
	if (value < min) {
		return min;
	}
	if (value > max) {
		return max;
	}
	return value;
}

static inline void addVectors(Vec3_32 *a, Vec3_32s *b, Vec3_32 *result)
{
	Nitro::Math_AddVec3_32s(a, b, result);
}


// 0x02177620
ActorProfile Object108_Profile = { Object108::create, 108, 124, Object108::loadResources };

void *Object108::create()
{
	return new Object108();
}

bool Object108::loadResources()
{
	FS::Cache::loadFile(0x56c, false);
	FS::Cache::loadFile(0x56b, false);
	FS::Cache::loadFile(0x56d, false);
	FS::Cache::loadFile(0x56e, false);
	Object109::loadResources();
	return true;
}

bool Object108::onHeapCreated()
{
	void* value = FS::Cache::getFile(0x56c);
	if (!this->modelAnm.create(value, FS::Cache::getFile(0x56b), 0, 0, 0)) {
		return false;
	}
	if (!this->model.create(FS::Cache::getFile(0x56d), 0, 0)) {
		return false;
	}
	if (!this->animation.create(&this->model.drawable, FS::Cache::getFile(0x56e), 0, this->model.texture)) {
		return false;
	}
	this->animation.animation->frame = 0;
	return true;
}

bool Object108::switchState(StateFunction function, u32 arg)
{
	if (this->updateFunction != function) {
		if (this->updateFunction) {
			this->updateStep = -1;
			(this->*updateFunction)(arg);
		}
		this->updateFunction = function;
		this->updateStep = 0;
		(this->*updateFunction)(arg);
	}
	return true;
}

void Object108::updateState(u32 arg)
{
	(this->*updateFunction)(arg);
}

void Object108::func_ov070_02176c50()
{
	Vec2_32 *point = this->_54c;
	Vec2_32 *end = point + 64;
	do {
		point->set(this->position.x, this->position.y);
		point++;
	} while (point < end);
}

void Object108::func_ov070_02176c00(Vec2_32 *distance)
{
	s32 x;
	s32 y;
	if (!this->getDistanceToPlayer((s32)&x, (s32)&y)) {
		distance->set(0, 0);
		return;
	}
	distance->set(x << 12, y << 12);
}

u16 Object108::func_ov070_02176bbc()
{
	Vec2_32 distance;
	this->func_ov070_02176c00(&distance);
	u16 angle = Nitro::Math_func_01ffcedc(distance.y, distance.x);
	this->_854 = angle;
	return angle;
}

void Object108::func_ov070_02176af4()
{
	addVectors(&this->position, &this->velocity, &this->position);
	u16 angle = this->func_ov070_02176bbc();
	Vec3_32 *last = &this->lastPosition;
	this->position = *last;
	s32 x = clamp(this->velocity.x + (_FixedCos(angle) >> 5), -0x1100, 0x1100);
	this->velocity.x = x;
	this->minVelocity.x = x;
	s32 y = clamp(this->velocity.y + (_FixedSin(angle) >> 5), -0x1100, 0x1100);
	this->velocity.y = y;
	this->minVelocity.y = y;
}

bool Object108::func_ov070_02176a58(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
	} else if (this->updateStep != -1) {
		this->func_ov070_02176af4();
		this->applyVelocity();
		if (this->_85a != 0) {
			this->_85a--;
		}
		if (this->_85a == 0) {
			if (this->_857 != 0) {
				this->switchState(&Object108::func_ov070_02176904, 0);
			} else {
				this->switchState(&Object108::func_ov070_02176808, 0);
			}
		}
	}
	return true;
}

bool Object108::func_ov070_02176904(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->func_ov070_02176bbc();
		this->_85a = 32;
		this->modelAnm.init(1, 0x40000000, 0x1000, 0);
	} else if (this->updateStep != -1) {
		this->_85a--;
		if (this->_85a == 1) {
			Vec3_32 position(this->position.x + _FixedCos(this->_854) * 4, this->position.y + _FixedSin(this->_854) * 4, this->position.z + 0x20000);
			Object109 *object = (Object109 *)Actor::spawnActor(109, 0, &position, NULL, NULL, NULL);
			if (object) {
				func_02012398(140, &this->position);
				object->func_ov070_02177108(this->_854);
			}
		} else if (this->_85a == 0) {
			this->_857--;
			this->_85a = 192;
			this->switchState(&Object108::func_ov070_02176a58, 0);
		}
	}
	return true;
}

bool Object108::func_ov070_02176808(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->_85a = 16;
		this->activeCollider.unlink();
		func_02022b64(19, &this->position);
		func_02022b64(20, &this->position);
		func_02022b64(21, &this->position);
		func_02022b64(22, &this->position);
		func_02022b64(23, &this->position);
		func_02022b64(24, &this->position);
		func_02022b64(25, &this->position);
		func_02012398(105, &this->position);
		this->activeCollider._28 = 0;
		this->activeCollider.rect.halfWidth = 0x12000;
		this->activeCollider.rect.halfHeight = 0x12000;
		this->_2c6 = 0x67f0;
		this->_2c8 = 0;
	} else if (this->updateStep != -1) {
		this->activeCollider.link();
		this->_85a--;
		if (this->_85a == 0) {
			this->Base::destroy();
		}
	}
	return true;
}

bool Object108::func_ov070_02176770(u32)
{
	if (this->updateStep == 0) {
		this->updateStep++;
		this->activeCollider.unlink();
		this->velocity.set(0, 0x3000, 0);
		this->minVelocity.set(0, -0x4000, 0);
		this->accelV = -0x300;
	} else if (this->updateStep != -1) {
		s32 size = this->_859 - 1;
		if (size < 2) {
			size = 2;
		}
		this->_859 = size;
		this->updateVerticalVelocity();
		this->applyVelocity();
	}
	return true;
}

s32 Object108::onCreate()
{
	if (!this->prepareResourcesSafe(0x80, Memory_gameHeap)) {
		return 0;
	}
	this->activeSize.x = 0x80;
	this->activeSize.y = 0x80;
	this->viewOffset.x = 0;
	this->viewOffset.y = 0;
	this->renderSize.x = 0x80;
	this->renderSize.y = 0x80;
	this->_2c6 = 0;
	this->_2c8 = 0;
	this->scale.set(0x1000);
	this->func_ov070_02176bbc();
	this->velocity.set(0, 0, 0);
	this->minVelocity.set(0, 0, 0);
	this->accelV = 0;
	this->activeCollider.init(this, data_ov070_02177444, 0);
	this->activeCollider.link();
	this->modelAnm.init(0, 0, 0x1000, 0);
	this->_859 = 8;
	this->_85a = 64;
	this->updateFunction = NULL;
	this->switchState(&Object108::func_ov070_02176a58, 0);
	this->func_ov070_02176c50();
	this->_857 = 4;
	this->_858 = 0;
	this->_85b = 0;
	return 1;
}

bool Object108::onUpdate_0()
{
	if (this->destroyInactive(0)) {
		return true;
	}
	this->updateState(0);
	if (this->modelAnm.animID == 1 && this->modelAnm.frameController.finished()) {
		this->modelAnm.init(0, 0, 0x1000, 0);
	}
	this->modelAnm.frameController.update();
	this->_85b++;
	this->animation.animation->frame = (this->_85b & 7) << 12;
	Vec2_32 *point = &this->_54c[this->_858++ & 0x3f];
	point->set(this->position.x, this->position.y);
	return true;
}

s32 Object108::onRender()
{
	if (this->updateFunction == &Object108::func_ov070_02176808) {
		return 1;
	}
	this->applyFireballWiggle();
	if (this->updateFunction == &Object108::func_ov070_02176a58 && this->_857 == 0 && this->_85a < 64 && ((this->_85a >> 2) & 1)) {
		return 1;
	}
	MTX::setTranslation(Game_modelMatrix, this->position);
	MTX::rotateX(Game_modelMatrix, -_FixedSin(this->_854));
	MTX::rotateY(Game_modelMatrix, _FixedCos(this->_854));
	this->modelAnm.matrix = Game_modelMatrix;
	this->modelAnm.render(&this->_35c);
	s32 count = this->_857;
	s32 index = this->_858 - 1 - (this->_859 >> 1);
	s32 z = this->position.z - 0x20000;
	for (s32 i = 0; i < count; i++) {
		index -= this->_859;
		Vec2_32 *point = &this->_54c[index & 0x3f];
		Vec3_32 position(point->x, point->y, z);
		MTX::setTranslation(Game_modelMatrix, position);
		this->model.matrix = Game_modelMatrix;
		static Vec3_32 scale(0xb33, 0xb33, 0xb33);
		this->model.render(&scale);
		z -= 0x1000;
	}
	if (this->updateFunction == &Object108::func_ov070_02176904) {
		s32 timer = this->_85a;
		s32 size = 0x1000;
		size -= (timer - 1) << 7;
		Vec3_32 position(this->position.x + _FixedCos(this->_854) * 4, this->position.y + _FixedSin(this->_854) * 4, this->position.z + 0x1f000);
		Vec3_32 scale(size, size, size);
		MTX::setTranslation(Game_modelMatrix, position);
		this->model.matrix = Game_modelMatrix;
		this->model.render(&scale);
	}
	return 1;
}

void Object108::damagePlayer(ActiveCollider *collider, PlayerBase *player)
{
	if (this->updateFunction == &Object108::func_ov070_02176808) {
		if (!isInvincible(player)) {
			player->virt_25(this, 0, 0x4000, 0);
		}
		return;
	}
	switch (this->func_ov000_0209a80c(collider, 0x480, 1, 0)) {
	case 0:
		if (!isInvincible(player) && player->getShellStatus() != 1) {
			player->virt_25(this, 0, 0x4000, 0);
		}
		break;
	case 1:
		this->func_ov000_0209cfc4((StageEntity *)player);
		break;
	}
}

void Object108::onStomped()
{
	this->switchState(&Object108::func_ov070_02176770, 0);
}

void Object108::_22()
{
	StageEntity::_22();
	this->_340 = 0;
	this->switchState(&Object108::func_ov070_02176770, 0);
}

void Object108::_23()
{
	StageEntity::_23();
	this->_340 = 0;
	this->switchState(&Object108::func_ov070_02176770, 0);
}

void Object108::_24()
{
	StageEntity::_24();
	this->_340 = 0;
	this->switchState(&Object108::func_ov070_02176770, 0);
}

void Object108::_25()
{
	StageEntity::_25();
	this->_340 = 0;
	this->switchState(&Object108::func_ov070_02176770, 0);
}

void Object108::_31()
{
	StageEntity::_31();
	this->_340 = 0;
	this->switchState(&Object108::func_ov070_02176770, 0);
}

void Object108::_26()
{
	StageEntity::_26();
	this->_340 = 0;
	this->switchState(&Object108::func_ov070_02176770, 0);
}
