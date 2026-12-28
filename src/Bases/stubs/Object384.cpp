#include "Object384.hpp"

extern s32 data_ov129_0211bc44[];
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);

void Object384::func_ov129_020e770c()
{
}

void Object384::func_ov129_020e8454()
{
	if (this->_eac >= 2) {
		func_ov127_02099fd0(data_ov129_0211bc44[3], 0x80, 0x10, 0);
		func_ov129_020b8c9c(0x80, 0x28, this->_10a0, 1, 0, 0x800, 0, 0);
	}
}

void Object384::func_ov129_020ea76c()
{
	if (this->_10a6 != 0) {
		this->_10a6--;
	} else {
		this->func_ov129_020e8418();
		this->_eac = 1;
		this->func_ov129_020ea0f4();
	}
}

void *Object384::create()
{
	return new Object384();
}

// 0x0211a2ac
ObjectProfile Object384_Profile = { Object384::create, 384, 384 };
