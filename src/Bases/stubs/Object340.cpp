#include "Object340.hpp"

extern "C" bool func_ov128_020b914c(s32, s32);

extern "C" void func_ov127_0209dc5c(void *);
extern "C" void func_ov127_0209e8bc(void *);
extern "C" bool func_ov128_020b8ff0(void *, s32, s32);
extern "C" bool func_ov128_020bfadc(s32);
extern "C" void func_ov128_020bfb64();

void Object340::func_ov128_020d9454()
{
	if (this->_33b3 != 0) {
		this->func_ov128_020bb07c(0xe0, 0x14, 1);
	}
}

void Object340::func_ov128_020d9488()
{
	if (this->_3376 != 0) {
		func_ov128_020b8ff0(this, 0xe0, 0xa0);
	}
}

void Object340::func_ov128_020d955c()
{
}

void Object340::func_ov128_020d9c18()
{
}

void Object340::func_ov128_020d9de8()
{
}

void Object340::func_ov128_020daf80(u32 arg0, u32 arg1)
{
	this->func_ov128_020d9a00(arg0, arg1);
	this->func_ov128_020d9850();
	this->func_ov128_020d97c0();
}

void Object340::func_ov128_020db0a8()
{
	func_ov128_020bfadc(this->_33b1);
}

bool Object340::func_ov128_020db184()
{
	func_ov127_0209dc5c(&this->_2520);
	this->func_ov128_020bafe4(0xc, 0xc, 0);
	func_ov128_020bfb64();
	this->func_ov128_020d9454();
	this->func_ov128_020d9488();
	this->func_ov128_020d995c();
	func_ov127_0209e8bc(&this->_2ddc);
	return true;
}

void Object340::func_ov128_020d97c0()
{
	if (this->_33ad >= this->_338e) {
		this->_3388 = 0x40;
		this->_3378 = 3;
		this->_337c = 0;
		func_ov128_020b914c(this->time + 9, this->_0a8 + 1);
	}
	if (this->_33b0 >= this->_33b1) {
		this->_3388 = 0x40;
		this->_3378 = 3;
		this->_337c = 0;
		func_ov128_020b914c(this->time, this->_0a8 - 1);
	}
}

void *Object340::create()
{
	return new Object340();
}

// 0x020ff76c
ObjectProfile Object340_Profile = { Object340::create, 340, 340 };
