#include "Object192.hpp"

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov049_021471c4();

s32 Object192::onDestroy()
{
	this->func_ov049_02147ce4();
	return 1;
}

void Object192::func_ov049_02147ea8()
{
}

bool Object192::loadResources()
{
	func_ov049_021471c4();
	return func_ov010_020daecc();
}

void *Object192::create()
{
	return new Object192();
}

// 0x02147ff0
ActorProfile Object192_Profile = { Object192::create, 192, 238, Object192::loadResources };
