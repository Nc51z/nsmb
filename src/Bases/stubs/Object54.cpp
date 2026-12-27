#include "Object54.hpp"

void Object54::pendingDestroy()
{
}

bool Object54::loadResources()
{
	FS::Cache::loadFile(0x590, false);
	FS::Cache::loadFile(0x591, false);
	FS::Cache::loadFile(0x58f, false);
	return true;
}

void *Object54::create()
{
	return new Object54();
}

// 0x02179180
ActorProfile Object54_Profile = { Object54::create, 54, 68, Object54::loadResources };
