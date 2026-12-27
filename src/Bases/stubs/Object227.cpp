#include "Object227.hpp"

bool Object227::loadResources()
{
	FS::Cache::loadFile(0x5fc, false);
	return true;
}

void Object227::pendingDestroy()
{
}

void *Object227::create()
{
	return new Object227();
}

// 0x0217f600
ActorProfile Object227_Profile = { Object227::create, 227, 190, Object227::loadResources };
