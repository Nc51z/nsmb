#include "Object312.hpp"

bool Object312::loadResources()
{
	FS::Cache::loadFile(0x5c7, false);
	FS::Cache::loadFile(0x5c8, false);
	FS::Cache::loadFile(0x5c6, false);
	return true;
}

void Object312::pendingDestroy()
{
}

s32 Object312::onDestroy()
{
	return 1;
}

void *Object312::create()
{
	return new Object312();
}

// 0x020db0b0
ActorProfile Object312_Profile = { Object312::create, 312, 303, Object312::loadResources };
