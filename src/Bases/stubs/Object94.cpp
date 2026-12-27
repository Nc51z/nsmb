#include "Object94.hpp"

void Object94::pendingDestroy()
{
}

bool Object94::loadResources()
{
	func_0200b83c(0x11);
	return true;
}

void *Object94::create()
{
	return new Object94();
}

void *Object95::create()
{
	return new Object94();
}

// 0x021261b4
ActorProfile Object94_Profile = { Object94::create, 94, 163, Object94::loadResources };

// 0x021261c0
ActorProfile Object95_Profile = { Object95::create, 95, 164, NULL /* TODO: 0x020df358 */ };
