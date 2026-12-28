#include "Object380.hpp"

extern u8 data_ov129_02122468;
extern "C" bool func_ov127_020996ac(s32);
extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov129_020b9678();
extern "C" bool func_ov129_020b9690();
extern "C" bool func_ov129_020c0428(void *, s32);
extern "C" bool func_ov130_021232a8(s32);

void Object380::func_ov129_020fca68()
{
}

void Object380::func_ov129_020fdbd0(u32 arg0)
{
	func_ov129_020c0428(this, (s16)arg0);
}

extern "C" void func_ov129_020fdbe4()
{
	if (data_ov129_02122468 == 0) {
		data_ov129_02122468 = 1;
		func_ov130_021232a8(0x91);
	}
}

void Object380::func_ov129_020fdcac(u32 arg0)
{
	this->_0cc = arg0;
	func_ov127_020996ac(0x2f);
	func_ov127_0209987c(0x15, 0x80, 0xb8, 0, -1, 4);
}

void Object380::func_ov129_020fdcec(u32 arg0)
{
	this->_0cc = arg0;
	func_ov127_020996ac(0x2f);
	func_ov127_0209987c(this->_0c8 + 0x1c, 0x80, 0xb8, 0, -1, 4);
}

void Object380::func_ov129_020fe018()
{
	this->_120 = 0x40;
	this->_128.x = -0x1000;
	this->_128.y = -0x3000;
}

extern "C" bool func_ov129_020ff5b4()
{
	if (func_ov129_020b9678()) {
		return true;
	}
	return false;
}

extern "C" bool func_ov129_020ff5d4()
{
	if (func_ov129_020b9690()) {
		return true;
	}
	return false;
}

s32 Object380::func_ov129_020fe72c(s32 arg0, s32 arg1)
{
	if (arg0 <= 0) {
		return 0;
	}
	if (arg1 <= 0) {
		return 0;
	}
	if (arg0 > this->_0e0) {
		return 0;
	}
	return arg1 <= this->_0e0 ? 1 : 0;
}

void Object380::func_ov129_020fe524(u32 arg0, u32 arg1, u32 arg2)
{
	this->func_ov129_020fe63c(arg0, arg1, arg2, 1, 1);
}

void Object380::func_ov129_020fe544(u32 arg0, u32 arg1, u32 arg2)
{
	this->func_ov129_020fe63c(arg0, arg1, arg2, -1, 1);
}

void Object380::func_ov129_020fe568(u32 arg0, u32 arg1, u32 arg2)
{
	this->func_ov129_020fe63c(arg0, arg1, arg2, 1, -1);
}

void Object380::func_ov129_020fe58c(u32 arg0, u32 arg1, u32 arg2)
{
	this->func_ov129_020fe63c(arg0, arg1, arg2, -1, -1);
}

void Object380::func_ov129_020fe5ac(u32 arg0, u32 arg1, u32 arg2)
{
	this->func_ov129_020fe63c(arg0, arg1, arg2, 0, 1);
}

void Object380::func_ov129_020fe5d0(u32 arg0, u32 arg1, u32 arg2)
{
	this->func_ov129_020fe63c(arg0, arg1, arg2, 0, -1);
}

void Object380::func_ov129_020fe5f4(u32 arg0, u32 arg1, u32 arg2)
{
	this->func_ov129_020fe63c(arg0, arg1, arg2, 1, 0);
}

bool Object380::func_ov129_020fe618(u32 arg0, u32 arg1, u32 arg2)
{
	return this->func_ov129_020fe63c(arg0, arg1, arg2, -1, 0);
}

void *Object380::create()
{
	return new Object380();
}

// 0x0211b294
ObjectProfile Object380_Profile = { Object380::create, 380, 380 };
