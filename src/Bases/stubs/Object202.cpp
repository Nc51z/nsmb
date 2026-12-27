#include "Object202.hpp"

extern "C" void func_ov010_020f6488();

bool Object202::loadResources()
{
	func_ov010_020f6488();
	return true;
}

void *Object202::create()
{
	return new Object202();
}

// 0x02127478
ActorProfile Object202_Profile = { Object202::create, 202, 249, Object202::loadResources };
