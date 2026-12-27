#include "Object201.hpp"

extern "C" bool func_ov060_021729a4(void *);

extern "C" void func_ov060_021729d4();

bool Object201::loadResources()
{
	func_ov060_021729d4();
	return true;
}

bool Object201::onHeapCreated()
{
	return func_ov060_021729a4(&this->texture);
}

void *Object201::create()
{
	return new Object201();
}

// 0x021734e0
ActorProfile Object201_Profile = { Object201::create, 201, 248, Object201::loadResources };
