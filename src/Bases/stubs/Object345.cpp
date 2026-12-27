#include "Object345.hpp"

extern "C" bool func_ov128_020b8934(s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b907c(s32, s32, s32, s32);

extern "C" void func_02044a50(s32);

bool Object345::onUpdate_1()
{
	return true;
}

bool Object345::onUpdate_defeated()
{
	return true;
}

bool Object345::onUpdate_6()
{
	return false;
}

void Object345::pendingDestroy()
{
}

void Object345::func_ov128_020bb07c()
{
	this->func_ov128_020ba334(this->_0a8);
}

void Object345::func_ov128_020bb314()
{
}

void Object345::postDestroy(u32 arg0)
{
	if (arg0 == 2) {
		func_02044a50(this->_25f0);
		func_02044a50(this->_25f4);
		this->func_ov128_020ba0f0(arg0);
	}
}

void Object345::func_ov128_020bcc34()
{
	this->func_ov128_020bcc10();
}

void Object345::func_ov128_020bafe4(u32 arg0, u32 arg1, u32 arg2)
{
	func_ov128_020b907c(arg0, arg1, arg2, -1);
	if (this->_0a0 < 0x64) {
		func_ov128_020b8ecc(arg0 + 0x12, arg1, this->_0a0, arg2, -1, 2, 0);
	} else {
		func_ov128_020b8934(arg0 + 0xc, arg1, this->_0a0, arg2, -1, 2, 0x32);
	}
}

void *Object345::create()
{
	return new Object345();
}

// 0x020feb50
ObjectProfile Object345_Profile = { Object345::create, 345, 345 };
