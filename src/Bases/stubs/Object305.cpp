#include "Object305.hpp"

extern "C" void func_ov009_020d4bd8(void *);

s32 Object305::onDestroy()
{
	return 1;
}

s32 Object305::onCreate()
{
	func_ov009_020d4bd8(this);
	return 1;
}

void *Object305::create()
{
	return new Object305();
}

Object305::Object305() {
	this->_121 = 0;
}

// 0x020dabb4
ActorProfile Object305_Profile = { Object305::create, 305, 11, NULL /* TODO: 0x020d49dc */ };
