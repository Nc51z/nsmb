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

void *Object127::create()
{
	return new Object127();
}

// 0x02179880
ActorProfile Object127_Profile = { Object127::create, 127, 184, NULL /* TODO: 0x0217905c */ };
