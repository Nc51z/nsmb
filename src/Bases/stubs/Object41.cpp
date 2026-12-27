#include "Object41.hpp"

bool Object41::loadResources()
{
	func_0200b83c(0x16);
	return true;
}

bool Object42::loadResources()
{
	FS::Cache::loadFile(0x4b4, false);
	FS::Cache::loadFile(0x4b3, false);
	FS::Cache::loadFile(0x4b5, false);
	return true;
}

void *Object41::create()
{
	return new Object41();
}

void *Object42::create()
{
	return new Object42();
}

void (Object41::*data_ov071_021799a8)() = &Object41::func_ov071_021763ac;
void (Object41::*data_ov071_021799b0)() = &Object41::func_ov071_02176298;
void (Object41::*data_ov071_021799a0)() = &Object41::func_ov071_02176184;

// 0x02179378
ActorProfile Object41_Profile = { Object41::create, 41, 55, Object41::loadResources };

// 0x02179384
ActorProfile Object42_Profile = { Object42::create, 42, 56, Object42::loadResources };
