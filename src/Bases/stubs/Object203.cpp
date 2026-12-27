#include "Object203.hpp"

bool Object203::loadResources()
{
	FS::Cache::loadFile(0x5a0, false);
	return true;
}

void *Object203::create()
{
	return new Object203();
}

// 0x02174868
ActorProfile Object203_Profile = { Object203::create, 203, 250, Object203::loadResources };
