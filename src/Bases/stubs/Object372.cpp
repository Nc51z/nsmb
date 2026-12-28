#include "Object372.hpp"

extern "C" void func_ov129_020bc97c(void *, s32, s32);

extern "C" bool func_ov129_020bbff0(void *, s32);

void Object372::func_ov129_020d5868(u32 arg0)
{
	func_ov129_020bbff0(this, arg0);
}

extern "C" s32 func_ov129_020d6130()
{
	return -0x60000;
}

extern "C" bool func_ov129_020d716c()
{
	return true;
}

void Object372::func_ov129_020d797c()
{
}

void Object372::func_ov129_020d897c()
{
}

void Unk_ov129_020d58bc::func_ov129_020d58bc(u32 arg0, u32 arg1)
{
	func_ov129_020bc97c(this, arg0, arg1);
	this->_020 = 0x8000;
	this->_024 = 0xa0000;
	this->_008 = 0x80000;
	this->_00c = 0x14000;
	if (arg1 == data_020887f0) {
		this->_014 = 0xd0000;
		this->_018 = 0x10000;
		this->_02c = 0x10000;
		this->_030 = 0x10000;
		this->_020 = 0x8000;
		this->_024 = 0x28000;
	} else {
		this->_014 = 0xd0000;
		this->_018 = 0x80000;
		this->_02c = 0x10000;
		this->_030 = 0x88000;
		this->_020 = 0x8000;
		this->_024 = 0xa0000;
	}
	this->_008 = 0x80000;
	this->_00c = 0x14000;
}

void Unk_ov129_020d58bc::func_ov129_020d5f70(u32 arg0)
{
	this->_02c = ((arg0 * 0x28) + 0x2c) << 12;
	this->_030 = 0x80000;
	this->_045 = 7;
}

void *Object372::create()
{
	return new Object372();
}

// 0x0211981c
ObjectProfile Object372_Profile = { Object372::create, 372, 372 };
