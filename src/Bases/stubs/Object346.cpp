#include "Object346.hpp"

extern s32 data_ov128_02105edc;
extern "C" void func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);

extern s32 data_ov127_020b8660;
extern "C" void func_ov127_020a027c(s32, s32);
extern "C" void func_ov127_020a34c4(s32, s32);
extern "C" void func_ov127_020a35e8();
extern "C" void func_ov127_020a4c58(s32, s32);
extern "C" void func_ov128_020b92a0();
extern "C" void func_ov128_020d4e18();

extern "C" bool func_ov128_020d4f24()
{
	func_ov128_020b92a0();
	return true;
}

void Object346::func_ov128_020d5234()
{
}

extern "C" bool func_ov128_020d5898()
{
	func_ov127_020a4c58(0, 0);
	return true;
}

void Object346::func_ov128_020d58b8()
{
	func_ov127_020a35e8();
	func_ov127_020a34c4(0, 0);
	data_ov127_020b8660 = 3;
	func_ov127_020a027c(0, 0);
	func_ov128_020d4e18();
	this->func_ov128_020d5564();
}

void Unk_ov128_020d4bb4::func_ov128_020d4bb4()
{
	if (this->_02c != 0) {
		func_ov128_020b8ecc(this->_008 >> 12, this->_00c >> 12, this->_02a, -1, -1, 0, data_ov128_02105edc);
	}
}

void *Object346::create()
{
	return new Object346();
}

// 0x020ff3a8
ObjectProfile Object346_Profile = { Object346::create, 346, 346 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov128_020ff390;
extern Unk_Leaf::Func data_ov128_020ff388;

extern "C" void func_ov128_020d530c(u8 *self)
{
	*(u16 *)(self + 0x3cec) = 0x20;
	*(Unk_Leaf::Func *)(self + 0x2eac) = data_ov128_020ff390;
}

extern "C" void func_ov128_020d54e4(u8 *self)
{
	*(u16 *)(self + 0x3cec) = 0xf0;
	*(Unk_Leaf::Func *)(self + 0x2eac) = data_ov128_020ff388;
}

Unk_ov128_020d59f8::~Unk_ov128_020d59f8()
{
}

Unk_ov128_020d4a18::Unk_ov128_020d4a18()
{
}
