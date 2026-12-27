#include "Object228.hpp"

bool Object228::loadResources()
{
	FS::Cache::loadFile(0x5d9, false);
	return true;
}

void Object228::pendingDestroy()
{
}

void *Object228::create()
{
	return new Object228();
}

// 0x02182050
ActorProfile Object228_Profile = { Object228::create, 228, 191, Object228::loadResources };
