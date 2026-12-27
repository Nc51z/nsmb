#include "Object232.hpp"

extern "C" void func_ov054_02160654();

bool Object232::loadResources()
{
	FS::Cache::loadFile(0x5c3, false);
	func_ov054_02160654();
	return true;
}

void Object232::pendingDestroy()
{
}

void *Object232::create()
{
	return new Object232();
}

// 0x02189718
ActorProfile Object232_Profile = { Object232::create, 232, 195, Object232::loadResources };
