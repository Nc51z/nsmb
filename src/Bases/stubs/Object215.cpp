#include "Object215.hpp"

bool Object215::loadResources()
{
	FS::Cache::loadFile(0x5d3, false);
	return true;
}

void *Object215::create()
{
	return new Object215();
}

// 0x0218fd88
ActorProfile Object215_Profile = { Object215::create, 215, 263, Object215::loadResources };
