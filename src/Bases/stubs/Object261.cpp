#include "Object261.hpp"

bool Object261::_01()
{
	return false;
}

void Object261::pendingDestroy()
{
}

bool Object261::loadResources()
{
	FS::Cache::loadFile(0x5b4, false);
	FS::Cache::loadFile(0x5b3, false);
	FS::Cache::loadFile(0xc50b0528, false);
	FS::Cache::loadFile(0x52b, false);
	FS::Cache::loadFile(0x5b5, false);
	return true;
}

void *Object261::create()
{
	return new Object261();
}

// 0x0216e044
ActorProfile Object261_Profile = { Object261::create, 261, 261, Object261::loadResources };
