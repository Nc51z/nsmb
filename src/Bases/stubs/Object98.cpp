#include "Object98.hpp"

extern "C" void func_ov023_0213c8f8();

void Object98::pendingDestroy()
{
}

void Object98::_22()
{
	func_ov023_0213c8f8();
}

bool Object98::loadResources()
{
	FS::Cache::loadFile(0x5cc, false);
	FS::Cache::loadFile(0x5cb, false);
	return true;
}

void *Object98::create()
{
	return new Object98();
}

// 0x0213ebf0
ActorProfile Object98_Profile = { Object98::create, 98, 232, Object98::loadResources };
