#include "Object383.hpp"

extern s32 data_ov129_0211bc44[];
extern "C" bool func_02043750(s32, s32, s32);
extern "C" void func_ov127_02099e54(s32, s32, s32, s32);
extern "C" void func_ov127_0209dc5c(void *);
extern "C" void func_ov127_0209e8bc(void *);
extern "C" bool func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov129_020b8ef4(s32, s32, s32, s32, s32, s32, s32);

void Object383::func_ov129_020eff54()
{
}

extern "C" bool func_ov129_020f07dc()
{
	return true;
}

bool Object383::func_ov129_020efdb4()
{
	func_ov127_0209dc5c(&this->_0c0);
	if (func_02043750(this->_35dc, 1, 3)) {
		func_ov129_020b8c9c(0x80, 0x60, this->_35dc, 1, -1, 0x800, 0, 0x3c);
	}
	func_ov127_02099e54(data_ov129_0211bc44[3], 0x18, 0x10, 0);
	func_ov129_020b8ef4(0x18, 0x20, this->_35d8, 0, -1, 0, 0);
	this->func_ov129_020efbf4();
	for (s32 i = 0; i < 2; i++) {
		this->_34f4[i].func_ov129_020ee99c();
	}
	for (s32 i = 0; i < 2; i++) {
		this->_34f4[i].func_ov129_020ee9cc();
	}
	this->func_ov129_020efd10();
	func_ov127_0209e8bc(&this->_984);
	return true;
}

void *Object383::create()
{
	return new Object383();
}

// 0x0211a78c
ObjectProfile Object383_Profile = { Object383::create, 383, 383 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_0211a744;
extern Unk_Leaf::Func data_ov129_0211a74c;
extern Unk_Leaf::Func data_ov129_0211a754;
extern Unk_Leaf::Func data_ov129_0211a75c;
extern Unk_Leaf::Func data_ov129_0211a764;

extern "C" void func_ov129_020eff58(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_0211a744;
}

extern "C" void func_ov129_020f00a4(u8 *self)
{
	*(u16 *)(self + 0x35ea) = 0x3c;
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_0211a74c;
}

extern "C" void func_ov129_020f01a4(u8 *self)
{
	*(u16 *)(self + 0x35ea) = 4;
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_0211a754;
}

extern "C" void func_ov129_020f0544(u8 *self)
{
	*(u16 *)(self + 0x35ee) = 0;
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_0211a75c;
}

extern "C" void func_ov129_020f077c(u8 *self)
{
	*(s32 *)(self + 0x35d8) = 0x3c;
	*(s32 *)(self + 0x35e0) = 6;
	*(s32 *)(self + 0x35e4) = 0x14;
	*(s32 *)(self + 0x35dc) = 4;
	*(u16 *)(self + 0x35ea) = 0x1e;
	*(s32 *)(self + 0x35d0) = 0x70000;
	*(s32 *)(self + 0x35d4) = -0x30000;
	*(Unk_Leaf::Func *)(self + 0x97c) = data_ov129_0211a764;
}

Unk_ov129_020f0ab8::~Unk_ov129_020f0ab8()
{
}

Unk_ov129_020ee778::Unk_ov129_020ee778()
{
}

Unk_ov129_020ee6cc::Unk_ov129_020ee6cc()
{
}

class Unk_State383;
typedef void (Unk_State383::*Unk_State383Func)();
#define STATE(offset) (*(Unk_State383Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State383Func data_ov129_0211a73c;
extern "C" void func_ov130_02122d50();

extern "C" void func_ov129_020f022c(u8 *self)
{
	FIELD(s32, 0x353c) = 0;
	FIELD(s32, 0x35a8) = 0;
	FIELD(s32, 0x3544) = 1;
	FIELD(s32, 0x35b0) = 1;
	func_ov130_02122d50();
	STATE(0x97c) = data_ov129_0211a73c;
}
