#include "Object175.hpp"

s32 Object175::onDestroy()
{
	this->func_ov086_0217e1e0();
	return 1;
}

void *Object175::create()
{
	return new Object175();
}

// 0x0217eb60
ActorProfile Object175_Profile = { Object175::create, 175, 214, NULL /* TODO: 0x0217e2e4 */ };
