#include "Object127.hpp"

s32 Object127::onDestroy()
{
	return 1;
}

void Object127::pendingDestroy()
{
}

bool Object127::onUpdate_0()
{
	this->func_ov071_02178e90(0);
	this->destroyInactive(0);
	this->func_ov071_02178630();
	return true;
}

bool Object127::playerCollision(ActiveCollider *collider, ActiveCollider *other)
{
	if (other->owner->actorType != 1) {
		return false;
	}
	return StageEntity::playerCollision(collider, other);
}

void Object127::func_ov071_02178534()
{
	if ((this->_4ca & 7) == 0) {
		this->_4d0 -= 0x30;
	}
}

bool Object127::func_ov071_02178630()
{
	if (this->_4ca != 0) {
		this->func_ov071_02178550();
		this->func_ov071_021785b8();
	} else {
		this->scale.x = 0x1200;
		this->scale.y = 0x1200;
		this->scale.z = 0x1200;
		this->_4d0 = 0x120;
	}
	return true;
}

void *Object127::create()
{
	return new Object127();
}

// 0x02179880
ActorProfile Object127_Profile = { Object127::create, 127, 184, NULL /* TODO: 0x0217905c */ };

bool Object127::switchState(StateFunction function, u32 arg)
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
