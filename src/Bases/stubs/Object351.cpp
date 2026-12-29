#include "Object351.hpp"

extern s32 data_ov128_020ff97c;
extern s32 data_ov128_021012c4;
extern "C" bool func_ov127_02099dc8(s32, s32, s32, s32, s32);
extern "C" void func_ov128_020b8934(s32, s32, s32, s32, s32, s32, s32);

void Object351::func_ov128_020dc270()
{
	if (data_ov128_020ff97c != 0) {
		func_ov128_020b8934(0xe8, 0x28, data_ov128_020ff97c, -1, -1, 0, 0);
		func_ov127_02099dc8(data_ov128_021012c4, 0xe8, 0x18, -1, -1);
	}
}

void *Object351::create()
{
	return new Object351();
}

// 0x020ff9a0
ObjectProfile Object351_Profile = { Object351::create, 351, 351 };

Unk_ov128_020dcb94::~Unk_ov128_020dcb94()
{
}

class Unk_State351;
typedef void (Unk_State351::*Unk_State351Func)();
#define STATE(offset) (*(Unk_State351Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_ov128_020dc004(u8 *self, s32 value)
{
	FIELD(u16, 0x34) = (4 - value / 5 % 5) * 2;
	self[0x39] = 5;
}
