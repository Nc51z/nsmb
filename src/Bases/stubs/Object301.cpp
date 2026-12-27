#include "Object301.hpp"

bool Object301::loadResources()
{
	FS::Cache::loadFile(0x5af, false);
	FS::Cache::loadFile(0x5ae, false);
	return true;
}

void *Object301::create()
{
	return new Object301();
}

// 0x02141a50
ActorProfile Object301_Profile = { Object301::create, 301, 273, Object301::loadResources };
