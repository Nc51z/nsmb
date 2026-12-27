#include "Object110.hpp"

s32 Object110::onDestroy()
{
	return 1;
}

void Object110::pendingDestroy()
{
}

bool Object110::onUpdate_0()
{
	this->func_ov068_02178d5c(0);
	this->destroyInactive(0);
	return true;
}

bool Object110::loadResources()
{
	FS::Cache::loadFile(0x4c1, false);
	FS::Cache::loadFile(0x4f9, false);
	FS::Cache::loadFile(0x4c0, false);
	FS::Cache::loadFile(0x4fb, false);
	FS::Cache::loadFile(0x4fa, false);
	return true;
}

void *Object110::create()
{
	return new Object110();
}

// 0x02179420
ActorProfile Object110_Profile = { Object110::create, 110, 128, Object110::loadResources };
