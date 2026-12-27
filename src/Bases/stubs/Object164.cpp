#include "Object164.hpp"

extern "C" bool func_0201c01c(void *);

extern "C" bool func_ov010_020daecc();

bool Object164::loadResources()
{
	FS::Cache::loadFile(0x5bf, false);
	FS::Cache::loadFile(0x5be, false);
	return func_ov010_020daecc();
}

s32 Object164::onDestroy()
{
	func_0201c01c(&this->rotatingPlatform[0]);
	func_0201c01c(&this->rotatingPlatform[1]);
	return 1;
}

void *Object164::create()
{
	return new Object164();
}

// 0x02189650
ActorProfile Object164_Profile = { Object164::create, 164, 203, Object164::loadResources };
