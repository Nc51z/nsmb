#include "Object208.hpp"

bool Object208::loadResources()
{
	FS::Cache::loadFile(0x4b6, false);
	return true;
}

void *Object208::create()
{
	return new Object208();
}

// 0x02188208
ActorProfile Object208_Profile = { Object208::create, 208, 255, Object208::loadResources };
