#include "Object364.hpp"

extern "C" bool func_ov127_020996ac(s32);
extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);

void Object364::func_ov129_020df0ac()
{
}

void Object364::func_ov129_020dfbe4(u32 arg0)
{
	if (this->_240c >= 0) {
		func_ov127_020996ac(this->_240c);
	}
	this->_240c = arg0;
	if (this->_240c >= 0) {
		func_ov127_0209987c(this->_240c, 0x80, 0x18, 0, -1, 0x10);
	}
}

void *Object364::create()
{
	return new Object364();
}

// 0x02119c9c
ObjectProfile Object364_Profile = { Object364::create, 364, 364 };
