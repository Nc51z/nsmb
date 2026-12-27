#include "Object90.hpp"

bool Object90::loadResources()
{
	FS::Cache::loadFile(0x4b8, false);
	FS::Cache::loadFile(0x4ba, false);
	FS::Cache::loadFile(0x4b7, false);
	FS::Cache::loadFile(0x4b9, false);
	return true;
}

void *Object90::create()
{
	return new Object90();
}

// 0x0213cd18
ActorProfile Object90_Profile = { Object90::create, 90, 126, Object90::loadResources };
