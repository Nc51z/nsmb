#include "Object200.hpp"

extern "C" bool func_ov116_0218cb44(void *);

extern "C" void func_ov116_0218cb74();

bool Object200::loadResources()
{
	func_ov116_0218cb74();
	return true;
}

bool Object200::onHeapCreated()
{
	return func_ov116_0218cb44(&this->texture);
}

void *Object200::create()
{
	return new Object200();
}

// 0x0218efc0
ActorProfile Object200_Profile = { Object200::create, 200, 247, Object200::loadResources };
