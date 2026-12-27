#include "Object335.hpp"

extern s32 data_02042590[];
extern "C" bool func_ov130_02126290(s32, s32, s32);

extern s32 data_0208b5e4;
extern "C" void func_0200e798();

s32 Object335::onDestroy()
{
	data_0208b5e4 = 0;
	func_0200e798();
	return 1;
}

void Object335::func_ov130_0212bbbc()
{
	this->_c58++;
	if (this->_c58 >= 0x3c) {
		this->_c58 = 0;
	}
	if (this->_c58 >= 0x24) {
		func_ov130_02126290(data_02042590[120], 0x80, this->_c5c);
	} else {
		func_ov130_02126290(data_02042590[121], 0x80, this->_c5c);
	}
}

void *Object335::create()
{
	return new Object335();
}

// 0x02138b58
ActorProfile Object335_Profile = { Object335::create, 335, 335, NULL };
