#include "Object225.hpp"

bool Object225::loadResources()
{
	FS::Cache::loadFile(0x5ce, false);
	FS::Cache::loadFile(0x5cd, false);
	FS::Cache::loadFile(0x5cf, false);
	return true;
}

void *Object225::create()
{
	return new Object225();
}

// 0x0217ec88
ActorProfile Object225_Profile = { Object225::create, 225, 188, Object225::loadResources };

Object225::Object225()
{
}
