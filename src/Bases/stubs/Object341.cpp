#include "Object341.hpp"

extern s32 data_ov128_02100dec[];
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov128_020b8cac(s32, s32, s32, s32, s32, s32, s32);

void Object341::func_ov128_020d6b70()
{
	if (this->_2e38 >= 2) {
		func_ov127_02099fd0(data_ov128_02100dec[3], 0x80, 0x10, 0);
		func_ov128_020b8cac(0x80, 0x28, this->_302c, 1, -1, 0x800, 0);
	}
}

void Object341::func_ov128_020d8df0()
{
	this->_3024 = 0;
	this->func_ov128_020d6b24();
	this->_2e38 = 1;
	this->func_ov128_020d8894();
}

bool Object341::func_ov128_020d8f3c()
{
	this->func_ov128_020bb07c(0xe0, 0x14, 1);
	this->func_ov128_020d6298();
	this->func_ov128_020d6024();
	this->func_ov128_020d6d0c();
	this->func_ov128_020d6f60();
	this->func_ov128_020d6b70();
	this->func_ov128_020d6c84();
	return true;
}

void *Object341::create()
{
	return new Object341();
}

// 0x020ff560
ObjectProfile Object341_Profile = { Object341::create, 341, 341 };
