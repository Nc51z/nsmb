#include "Object170.hpp"

bool Object170::loadResources()
{
	FS::Cache::loadFile(0x4b2, false);
	return true;
}

void *Object170::create()
{
	return new Object170();
}

// 0x02148920
ActorProfile Object170_Profile = { Object170::create, 170, 209, Object170::loadResources };
