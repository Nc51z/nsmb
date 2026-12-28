#include "Object344.hpp"

extern s32 data_ov128_02101564;
extern "C" bool func_ov127_02099ea8(s32, s32, s32, s32, s32);
extern "C" bool func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b949c(s32);
extern "C" bool func_ov128_020b952c();
extern "C" bool func_ov128_020baeb4(s32, s32);
extern "C" void func_ov128_020c866c();

void Object344::func_ov128_020c8374()
{
	if (this->_41b3 != 0) {
		func_ov127_02099ea8(data_ov128_02101564, 0x80, 0xc0, -1, 1);
	}
}

void Object344::func_ov128_020c84e0()
{
	this->_419c = 0;
	this->_41ae = 0;
	this->_41ac = 0;
	func_02023b94(0, 0);
}

extern "C" void func_ov128_020c866c()
{
	func_ov128_020baeb4(func_ov128_020b952c(), 4);
}

void Object344::func_ov128_020c878c()
{
}

void Object344::func_ov128_020c889c()
{
	this->_416d = 1;
	this->_416c = 0;
	this->_416e = 0;
	this->_416f = 1;
	this->_4168 = 0;
	this->_4160 = 0x80000;
	this->_4164 = 0x8000;
}

void Object344::func_ov128_020c8cec()
{
}

void Object344::func_ov128_020c8f30()
{
	if (this->_41b2 != 0) {
		func_ov128_020b8ecc(0x80, 0xc, this->_41a8, 1, -1, 0, 0);
	}
}

void Object344::func_ov128_020c9ec4()
{
}

void Object344::func_ov128_020ca084()
{
}

void Object344::func_ov128_020cb5cc(u32 arg0, u32 arg1)
{
	this->func_ov128_020c8de0(arg0, arg1);
	this->func_ov128_020caae4();
	this->func_ov128_020caa4c();
	this->func_ov128_020c8f80();
}

void Object344::func_ov128_020cb64c()
{
	this->func_ov128_020cafd0();
	this->_41a2 = 0;
	this->_41b0 = 0xff;
	this->_41a6 = 0;
	this->_41b1 = 0;
	this->_4198 = 0;
	this->_41aa = 0;
	this->_41b2 = 0;
	this->_41b4 = 0;
	this->_41b5 = 0;
	func_ov128_020b949c(0);
	this->func_ov128_020c8eac();
	this->func_ov128_020c8bd8();
	this->func_ov128_020c88d4();
	this->func_ov128_020c8644();
	this->func_ov128_020c84e0();
	this->func_ov128_020c83bc();
}

bool Object344::func_ov128_020cb71c()
{
	func_ov128_020c866c();
	this->func_ov128_020c88e8();
	this->func_ov128_020c86c8();
	this->func_ov128_020c8f30();
	this->func_ov128_020c8c00();
	this->func_ov128_020c9c78();
	this->func_ov128_020c8508();
	this->func_ov128_020c8374();
	return true;
}

void Object344::func_ov128_020cb6c4()
{
	this->func_ov128_020cb64c();
	this->_41a8 = 0;
	this->_4190 = 0;
	Nitro::func_02062310(0x4000050, 1, 0x1c, 4, 3);
	func_02023bbc(0, 0);
}

void *Object344::create()
{
	return new Object344();
}

// 0x020fed84
ObjectProfile Object344_Profile = { Object344::create, 344, 344 };
