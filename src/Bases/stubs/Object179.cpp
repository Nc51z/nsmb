#include "Object179.hpp"

bool Object179::loadResources()
{
	FS::Cache::loadFile(0x5c1, false);
	return true;
}

void *Object179::create()
{
	return new Object179();
}

// 0x021892d8
ActorProfile Object179_Profile = { Object179::create, 179, 218, Object179::loadResources };
