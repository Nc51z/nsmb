#include "Object194.hpp"

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217e4d8();

bool Object194::loadResources()
{
	func_ov090_0217e4d8();
	return func_ov010_020daecc();
}

void *Object194::create()
{
	return new Object194();
}

// 0x02185350
ActorProfile Object194_Profile = { Object194::create, 194, 240, Object194::loadResources };
