#include "Object197.hpp"

extern "C" void func_ov054_02161f8c();

bool Object197::loadResources()
{
	func_ov054_02161f8c();
	return true;
}

void *Object197::create()
{
	return new Object197();
}

// 0x02187ee0
ActorProfile Object197_Profile = { Object197::create, 197, 243, Object197::loadResources };
