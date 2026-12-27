#include "Object213.hpp"

bool Object213::loadResources()
{
	FS::Cache::loadFile(0x5f5, false);
	FS::Cache::loadFile(0x5f6, false);
	return true;
}

void *Object213::create()
{
	return new Object213();
}

// 0x0218e0b0
ActorProfile Object213_Profile = { Object213::create, 213, 259, Object213::loadResources };
