#include "Object337.hpp"

extern "C" void func_0200e7b8(s32);

s32 Object337::onDestroy()
{
	return 1;
}

void Object337::pendingDestroy()
{
	func_0200e7b8(0);
}

void *Object337::create()
{
	return new Object337();
}

Object337::Object337() {
	
}

// 0x02138e44
ActorProfile Object337_Profile = { Object337::create, 337, 337, NULL };
