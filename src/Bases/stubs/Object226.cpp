#include "Object226.hpp"

bool Object226::loadResources()
{
	FS::Cache::loadFile(0x611, false);
	FS::Cache::loadFile(0x610, false);
	FS::Cache::loadFile(0x612, false);
	return true;
}

void *Object226::create()
{
	return new Object226();
}

// 0x0217f89c
ActorProfile Object226_Profile = { Object226::create, 226, 189, Object226::loadResources };

Object226::Object226()
{
}
