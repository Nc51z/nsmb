#include "Object236.hpp"

bool Object236::loadResources()
{
	FS::Cache::loadFile(0x5c5, false);
	FS::Cache::loadFile(0x5c4, false);
	return true;
}

void *Object236::create()
{
	return new Object236();
}

// 0x02132494
ActorProfile Object236_Profile = { Object236::create, 236, 199, Object236::loadResources };

Object236::Object236()
{
}
