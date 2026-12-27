#include "Object146.hpp"

void Object146::_21()
{
}

s32 Object146::onDestroy()
{
	this->activeCollider.unlink();
	return 1;
}

void Object146::pendingDestroy()
{
}

void *Object146::create()
{
	return new Object146();
}

// 0x02141ce4
ActorProfile Object146_Profile = { Object146::create, 146, 169, NULL };
