#include "Object64.hpp"

s32 Object64::onUpdate()
{
	this->func_ov022_0213c388();
	return 1;
}

bool Object64::loadResources()
{
	FS::Cache::loadFile(0xc70904d1, false);
	FS::Cache::loadFile(0xc70804d0, false);
	return true;
}

void *Object64::create()
{
	return new Object64();
}

void (Object64::*data_ov022_0213c680)() = &Object64::func_ov022_0213c034;

// 0x0213c548
ActorProfile Object64_Profile = { Object64::create, 64, 78, Object64::loadResources };
