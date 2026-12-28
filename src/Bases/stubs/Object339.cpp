#include "Object339.hpp"

extern s32 data_ov126_0209a758[];
extern s32 data_ov130_021395f8;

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

void Object339::func_ov126_02099cbc()
{
	this->func_ov126_02099d1c();
	func_02023b6c(this->_110, this->_114);
	if (data_ov126_0209a758[data_ov130_021395f8] == 5) {
		func_02023b44(0, 0);
	} else {
		func_02023b44(0x100, 0);
	}
	this->func_ov126_02099394();
}

void Object339::func_ov126_02099794()
{
	if (this->_408 != 0) {
		Nitro::func_02063a88(this->_408, 0, 0x200);
	}
}

void Object339::func_ov126_02099770()
{
	if (this->_408 != 0) {
		FS::unloadFile((void*)this->_408);
		this->_408 = 0;
	}
}

void *Object339::create()
{
	return new Object339();
}

// 0x0209a840
ActorProfile Object339_Profile = { Object339::create, 339, 339, NULL };
