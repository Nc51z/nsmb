#include "Object168.hpp"

extern "C" void func_ov010_020f966c();

bool Object168::loadResources()
{
	func_ov010_020f966c();
	return true;
}

void *Object168::create()
{
	return new Object168();
}

// 0x02133090
ActorProfile Object168_Profile = { Object168::create, 168, 207, Object168::loadResources };
