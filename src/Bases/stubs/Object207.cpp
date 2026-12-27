#include "Object207.hpp"

bool Object207::onUpdate_0()
{
	this->_1278 += 0x200;
	this->func_ov091_0217e0b4();
	return this->func_ov091_0217ddd0();
}

s32 Object207::onCreate()
{
	if (!this->func_ov091_0217de04()) {
		return 0;
	}
	this->_1278 = 0;
	this->func_ov091_0217e0b4();
	return 1;
}

void *Object207::create()
{
	return new Object207();
}

// 0x0217e334
ActorProfile Object207_Profile = { Object207::create, 207, 254, NULL };
