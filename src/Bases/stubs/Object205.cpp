#include "Object205.hpp"

bool Object205::loadResources()
{
	FS::Cache::loadFile(0x5a4, false);
	return true;
}

void *Object205::create()
{
	return new Object205();
}

// 0x02174990
ActorProfile Object205_Profile = { Object205::create, 205, 252, Object205::loadResources };
