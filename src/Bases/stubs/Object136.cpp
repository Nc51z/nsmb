#include "Object136.hpp"

bool Object136::loadResources()
{
	FS::Cache::loadFile(0x5bc, false);
	FS::Cache::loadFile(0x5bb, false);
	return true;
}

void *Object136::create()
{
	return new Object136();
}

// 0x021483b0
ActorProfile Object136_Profile = { Object136::create, 136, 154, Object136::loadResources };
