#include "Object169.hpp"

bool Object169::loadResources()
{
	FS::Cache::loadFile(0x5fb, false);
	FS::Cache::loadFile(0x5ff, false);
	return true;
}

void *Object169::create()
{
	return new Object169();
}

// 0x021487e8
ActorProfile Object169_Profile = { Object169::create, 169, 208, Object169::loadResources };
