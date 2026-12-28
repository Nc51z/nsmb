#include "Object360.hpp"

extern "C" bool func_ov129_020c03d4(s32, s32);
extern "C" bool func_ov129_020c0428(s32, s32);

extern "C" bool func_ov129_020e6228()
{
	return true;
}

void Object360::func_ov129_020e6510()
{
}

extern "C" bool func_ov129_020e6d6c()
{
	return true;
}

void Unk_ov129_020e5bb0::func_ov129_020e5ed0(Vec2_32 *arg0, u32 arg1, u32 arg2)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c += 0x10000;
	this->_020 = arg1;
	this->_030 = arg2;
	func_ov129_020c03d4(this->_020, arg2);
	this->_014 = 1;
	this->_010 = 0x40;
}

void Unk_ov129_020e5bb0::func_ov129_020e6040(Vec2_32 *arg0, u32 arg1, u32 arg2)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c -= 0x10000;
	this->_020 = arg1;
	this->_030 = arg2;
	func_ov129_020c0428(this->_020, arg2);
	this->_014 = 1;
	this->_010 = 0x40;
}

void Unk_ov129_020e5bb0::func_ov129_020e61cc(Vec2_32 *arg0, u32 arg1, u32 arg2)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c -= 0x10000;
	this->_020 = arg1;
	this->_030 = arg2;
	func_ov129_020c0428(this->_020, arg2);
	this->_014 = 1;
	this->_010 = 0x50;
}

void *Object360::create()
{
	return new Object360();
}

// 0x0211a01c
ObjectProfile Object360_Profile = { Object360::create, 360, 360 };
