#include "Object201.hpp"

extern "C" void func_ov060_021729d4();

bool Object201::loadResources()
{
	func_ov060_021729d4();
	return true;
}

void *Object201::create()
{
	return new Object201();
}

// 0x021734e0
ActorProfile Object201_Profile = { Object201::create, 201, 248, Object201::loadResources };
