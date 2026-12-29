#include "Object380.hpp"

extern s32 data_ov129_02118548;
extern s32 data_ov129_0211854c;
extern s32 data_ov129_02118554;
extern s32 data_ov129_0211855c;
extern s32 data_ov129_02118564;
extern s32 data_ov129_02118568;
extern Object380::StateFunc data_ov129_0211b1bc;
extern Object380::StateFunc data_ov129_0211b1ec;
extern Object380::StateFunc data_ov129_0211b204;
extern Object380::StateFunc data_ov129_0211b214;
extern Object380::StateFunc data_ov129_0211b234;
extern Object380::StateFunc data_ov129_0211b23c;
extern Object380::StateFunc data_ov129_0211b244;
extern Object380::StateFunc data_ov129_0211b24c;
extern Object380::StateFunc data_ov129_0211b254;
extern Object380::StateFunc data_ov129_0211b25c;
extern Object380::StateFunc data_ov129_0211b264;
extern Object380::StateFunc data_ov129_0211b27c;
extern "C" bool func_02046c28();
extern "C" bool func_ov129_020b91cc(s32);
extern "C" void func_ov129_020ba4a8(s32);
extern "C" bool func_ov129_020bfab8(void *);
extern "C" bool func_ov129_020c033c(s32);
extern "C" bool func_ov130_02122d50();
extern "C" bool func_ov130_02123178(s32, s32, s32, s32);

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

void Object380::func_ov129_020fca6c()
{
	this->_0c0 = data_ov129_0211b1bc;
	bool value = func_02046c28();
	func_ov129_020ba4a8(1);
	if (func_ov129_020bfab8(&this->_380) == 1) {
		data_ov129_02118548 = 0x80;
		data_ov129_0211854c = 0x60;
		func_ov129_020b91cc(0xc);
	} else {
		data_ov129_02118568 = 0x80;
		data_ov129_02118554 = 0x60;
		data_ov129_0211855c = 0x80;
		data_ov129_02118564 = 0x60;
		func_ov129_020b91cc(func_ov129_020c033c(value) + 0xd);
	}
}

void Object380::func_ov129_020fcb30(u32, u32)
{
	if (this->_0f4 > 0) {
		this->_0f4--;
	} else {
		this->_0c0 = data_ov129_0211b214;
	}
}

void Object380::func_ov129_020fcfd4()
{
	func_ov127_020996ac(0x2f);
	this->_100 = 0;
	func_ov130_02122d50();
	this->_0c0 = data_ov129_0211b27c;
}

void Object380::func_ov129_020fd3bc()
{
	this->_0c0 = data_ov129_0211b1ec;
	this->_37b0 = 0x120;
	this->_37ac = 0x4000;
	this->_37c4 = 0xd0;
}

void Object380::func_ov129_020fd814()
{
	this->_100 = 0;
	this->_0c0 = data_ov129_0211b204;
}

void Object380::func_ov129_020fd938()
{
	this->_0c8++;
	if (this->_0c8 >= data_02088804) {
		this->_0c8 = 0;
	}
	if (this->func_ov129_020fe830()) {
		this->_0f0 = 0x3c;
	} else if (this->func_ov129_020fe7cc()) {
		this->_0f0 = 0x3c;
	} else if (this->func_ov129_020fe894(this->_0c8)) {
		this->func_ov129_020fdcac(this->_0c8);
		this->_0ec++;
		this->_0f0 = 0x3c;
	} else {
		this->func_ov129_020fdcec(this->_0c8);
		this->_0ec = 0;
		this->_0f0 = 5;
	}
	if (this->_0c8 == data_020887f0 && this->_37b8 == 1) {
		this->_37b8 = 2;
		this->_37bc = 0x180;
		this->_37c0 = 0;
		func_ov130_021232a8(0x97);
	}
	this->_0c0 = data_ov129_0211b234;
}

void Object380::func_ov129_020fda50()
{
	this->func_ov129_020fdd34();
	if (this->_11c <= 0 && this->_120 <= 0 && this->_124 <= 0) {
		func_ov127_020996ac(0x2f);
		this->_0c0 = data_ov129_0211b23c;
	}
}

void Object380::func_ov129_020fdaa4()
{
	this->_100 = 0;
	this->_0c0 = data_ov129_0211b244;
}

void Object380::func_ov129_020fdac8()
{
	this->_0c0 = data_ov129_0211b24c;
}

void Object380::func_ov129_020fdae4()
{
	this->_0c0 = data_ov129_0211b254;
}

void Object380::func_ov129_020fdb00()
{
	this->_170 -= 0x1000;
	this->_37b4 = func_ov130_02123178(this->_37b4, 1, 0x95, 0);
	if (this->_170 < 0) {
		this->_170 = 0;
		this->_0c0 = data_ov129_0211b25c;
	}
}

void Object380::func_ov129_020fdb64()
{
	this->_0c0 = data_ov129_0211b264;
}

void *Object380::create()
{
	return new Object380();
}

// 0x0211b294
ObjectProfile Object380_Profile = { Object380::create, 380, 380 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_0211b274;

extern "C" void func_ov129_020fdbb4(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0xc0) = data_ov129_0211b274;
}

Unk_ov129_020fc778::Unk_ov129_020fc778()
{
}

Unk_ov129_020fc7b0::Unk_ov129_020fc7b0()
{
}

Unk_ov129_02100490::~Unk_ov129_02100490()
{
}
