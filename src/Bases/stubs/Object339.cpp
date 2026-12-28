#include "Object339.hpp"

extern "C" void func_ov126_02098a48()
{
	data_0208b590 &= ~6;
}

extern "C" void func_ov126_02098a60()
{
	data_0208b594 &= ~5;
}

void Object339::func_ov126_02098e60()
{
}

void Object339::func_ov126_02099484()
{
}

void Object339::func_ov126_020994fc()
{
}

bool Object339::func_ov126_02099810()
{
	if (this->_364 == 1) {
		this->func_ov126_02099500();
	} else {
		this->func_ov126_02099510(this->_364);
	}
	return true;
}

void *Object339::create()
{
	return new Object339();
}

// 0x0209a840
ActorProfile Object339_Profile = { Object339::create, 339, 339, NULL };
