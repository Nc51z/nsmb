#include "Object313.hpp"

extern s32 data_ov009_020dc1a0;

s32 Object313::onDestroy()
{
	data_ov009_020dc1a0 = 0;
	return 1;
}

void *Object313::create()
{
	return new Object313();
}

Object313::Object313() {
	this->_1c8 = 0;
}

// 0x020db134
ActorProfile Object313_Profile = { Object313::create, 313, 304, NULL /* TODO: 0x020d929c */ };
