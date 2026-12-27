#include "Object235.hpp"

bool Object235::loadResources()
{
	FS::Cache::loadFile(0x4e3, false);
	FS::Cache::loadFile(0x502, false);
	FS::Cache::loadFile(0x4e4, false);
	return true;
}

void *Object235::create()
{
	return new Object235();
}

// 0x021875b0
ActorProfile Object235_Profile = { Object235::create, 235, 198, Object235::loadResources };

Object235::Object235()
{
}
