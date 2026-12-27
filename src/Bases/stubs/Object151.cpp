#include "Object151.hpp"

s32 Object151::onDestroy()
{
	return 1;
}

void Object151::pendingDestroy()
{
}

bool Object151::loadResources()
{
	FS::Cache::loadFile(0x5a5, false);
	FS::Cache::loadFile(0x5a6, false);
	return true;
}

void *Object151::create()
{
	return new Object151();
}

// 0x0216cd90
ActorProfile Object151_Profile = { Object151::create, 151, 175, Object151::loadResources };
