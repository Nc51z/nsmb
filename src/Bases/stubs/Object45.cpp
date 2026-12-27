#include "Object45.hpp"

extern "C" void func_ov057_02173a74();

bool Object45::loadResources()
{
	FS::Cache::loadFile(0x60e, false);
	FS::Cache::loadFile(0x60d, false);
	func_ov057_02173a74();
	return true;
}

void *Object45::create()
{
	return new Object45();
}

// 0x02175750
ActorProfile Object45_Profile = { Object45::create, 45, 59, Object45::loadResources };
