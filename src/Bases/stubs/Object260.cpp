#include "Object260.hpp"

bool Object260::playerCollision(ActiveCollider *, ActiveCollider *)
{
	return true;
}

void Object260::damagePlayer(ActiveCollider *, PlayerBase *)
{
}

void Object260::pendingDestroy()
{
}

bool Object260::loadResources()
{
	FS::Cache::loadFile(0x5b4, false);
	FS::Cache::loadFile(0x5b3, false);
	FS::Cache::loadFile(0xc50b0528, false);
	FS::Cache::loadFile(0x529, false);
	return true;
}

void *Object260::create()
{
	return new Object260();
}

// 0x0216dec4
ActorProfile Object260_Profile = { Object260::create, 260, 260, Object260::loadResources };
