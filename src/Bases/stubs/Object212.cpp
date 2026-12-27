#include "Object212.hpp"

bool Object212::loadResources()
{
	FS::Cache::loadFile(0x549, false);
	FS::Cache::loadFile(0x54a, false);
	FS::Cache::loadFile(0x54b, false);
	FS::Cache::loadFile(0x54c, false);
	return true;
}

void *Object212::create()
{
	return new Object212();
}

// 0x0218f168
ActorProfile Object212_Profile = { Object212::create, 212, 258, Object212::loadResources };
