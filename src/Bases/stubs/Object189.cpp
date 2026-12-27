#include "Object189.hpp"

extern "C" bool func_ov010_020daecc();
extern "C" void func_ov090_0217e088(s32);

bool Object189::loadResources()
{
	func_ov090_0217e088(0);
	func_ov090_0217e088(1);
	return func_ov010_020daecc();
}

void *Object189::create()
{
	return new Object189();
}

// 0x02184c88
ActorProfile Object189_Profile = { Object189::create, 189, 235, Object189::loadResources };
