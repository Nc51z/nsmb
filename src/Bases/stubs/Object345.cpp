#include "Object345.hpp"

extern u8 data_0208b5f8;
extern s32 data_ov128_020fe3b8;
extern s32 data_ov128_020fe404;
extern s32 data_ov128_02104384;
extern u16 data_ov128_02104844;
extern s32 data_ov128_0210484c;
extern u8 data_ov128_02104854[];
extern s32 data_ov130_02139604[];
extern "C" bool func_02043464(void *, s32, s32);
extern "C" bool func_ov128_020b952c();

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

extern "C" s32 func_ov128_020b96b4()
{
	if (data_ov128_02104384 != 0) {
		return data_ov130_02139604[1];
	}
	return -1;
}

extern "C" bool func_ov128_020b9ebc()
{
	return true;
}

extern "C" bool func_ov128_020b9f30()
{
	return true;
}

extern "C" s32 func_ov128_020bb650()
{
	return 2;
}

extern "C" void func_ov128_020bb91c()
{
	data_0208b5f8 = 0;
}

extern "C" bool func_ov128_020bbe90()
{
	return true;
}

extern "C" void func_ov128_020bc3c4()
{
	if (data_ov128_02104384 != 0) {
		func_ov128_020b8ecc(data_ov128_020fe3b8, data_ov128_020fe404, func_ov128_020b952c(), -1, -1, 0, 0);
	}
}

extern "C" void func_ov128_020bf008()
{
	if (func_02043464(data_ov128_02104854, 0, 1)) {
		data_ov128_02104844 = 1;
		data_ov128_0210484c = 0;
	}
}

extern "C" void func_ov128_020bf1d8()
{
	if (func_02043464(data_ov128_02104854, 0, 1)) {
		data_ov128_02104844 = 1;
		data_ov128_0210484c = 0;
	}
}

void *Object345::create()
{
	return new Object345();
}

// 0x020feb50
ObjectProfile Object345_Profile = { Object345::create, 345, 345 };
