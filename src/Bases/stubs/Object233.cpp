#include "Object233.hpp"

bool Object233::loadResources()
{
	FS::Cache::loadFile(0x5bd, false);
	return true;
}

void Object233::pendingDestroy()
{
}

void *Object233::create()
{
	return new Object233();
}

// 0x02186370
ActorProfile Object233_Profile = { Object233::create, 233, 196, Object233::loadResources };
