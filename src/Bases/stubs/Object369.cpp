#include "Object369.hpp"

extern "C" bool func_ov129_020c0210(void *, s32);
extern "C" void func_ov129_020c022c(void *, s32, s32);
extern "C" void func_ov129_020c04c0(void *, s32, s32, s32);
extern "C" void func_ov129_020c05a0(void *, s32, s32, s32);
extern "C" void func_ov129_020c0610(void *, s32, s32, s32);
extern "C" void func_ov129_020c06dc(void *);

void Object369::func_ov129_020f1a1c()
{
	this->_1bb0 = 0;
	if ((data_020887f0 & 1) != 0) {
		this->_1bb4 = 0x800;
	} else {
		this->_1bb4 = -0x800;
	}
}

void Object369::func_ov129_020f4ca8()
{
	func_ov129_020c0610(&this->_1f78, 0x20000, 1, 0);
	func_ov129_020c0610(&this->_1f78, 0xb0000, 1, 1);
	func_ov129_020c04c0(&this->_1f78, 0x10000, 1, -1);
	func_ov129_020c05a0(&this->_1f78, 0x38000, 1, 0);
	func_ov129_020c05a0(&this->_1f78, 0xc8000, 1, 1);
	func_ov129_020c022c(&this->_1f78, 2, -1);
	func_ov129_020c0210(&this->_1f78, 2);
}

bool Object369::func_ov129_020f4d7c()
{
	func_ov129_020c06dc(&this->_1f78);
	this->func_ov129_020f1fb0();
	this->func_ov129_020f3234();
	this->func_ov129_020f3454();
	this->func_ov129_020f3f44();
	this->func_ov129_020f1e38();
	this->func_ov129_020f1294();
	this->func_ov129_020f0f04();
	this->func_ov129_020f0c48();
	this->func_ov129_020f2fe0();
	this->func_ov129_020f17e0();
	return true;
}

void *Object369::create()
{
	return new Object369();
}

// 0x0211a948
ObjectProfile Object369_Profile = { Object369::create, 369, 369 };
