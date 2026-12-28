#include "Object370.hpp"

extern "C" bool func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov129_020b9144(s32);
extern "C" void func_ov129_020c06dc(void *);

void Object370::func_ov129_020f5444()
{
	if (this->_14c1 != 0) {
		func_ov129_020b8c9c(0x80, 0x60, this->_14be, 1, 0, 0x800, 0, 0);
	}
}

void Object370::func_ov129_020f7a9c()
{
	if (this->_14e4 != 0) {
		func_ov129_020b9144(this->_14de);
	}
}

bool Object370::func_ov129_020f91ec()
{
	this->func_ov129_020f5444();
	this->func_ov129_020f7a9c();
	if ((this->_14c4 - 2) <= 1) {
		func_ov129_020c06dc(&this->_0c0);
	}
	this->func_ov129_020f6328();
	this->func_ov129_020f619c();
	this->func_ov129_020f823c();
	this->func_ov129_020f65c8();
	this->func_ov129_020f55e8();
	return true;
}

void *Object370::create()
{
	return new Object370();
}

// 0x0211ab44
ObjectProfile Object370_Profile = { Object370::create, 370, 370 };
