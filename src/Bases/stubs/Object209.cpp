#include "Object209.hpp"

extern "C" void func_ov088_02180d14();

bool Object209::loadResources()
{
	FS::Cache::loadFile(0x5fd, false);
	func_ov088_02180d14();
	return true;
}

void *Object209::create()
{
	return new Object209();
}

// 0x02182578
ActorProfile Object209_Profile = { Object209::create, 209, 275, Object209::loadResources };
