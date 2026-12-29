#include "Object349.hpp"

extern s32 data_ov128_02105c14;
extern s32 data_ov128_02105c18;
extern s32 data_ov128_02105c1c;
extern "C" void func_ov127_0209eb84(void *);
extern "C" void func_ov128_020bfce0();

extern "C" s32 func_ov128_020cbf40()
{
	return -0x60000;
}

extern "C" s32 func_ov128_020cc168()
{
	return -0x60000;
}

extern "C" bool func_ov128_020ccebc()
{
	data_ov128_02105c14 = 0;
	data_ov128_02105c1c = 0;
	data_ov128_02105c18 = 0;
	return true;
}

bool Object349::func_ov128_020cd108()
{
	this->_33da++;
	func_ov127_0209eb84(&this->_2ddc);
	this->func_ov128_020cd144();
	func_ov128_020bfce0();
	return true;
}

void Unk_ov128_020cbcec::func_ov128_020cbf94(u32 arg0)
{
	this->_02c = ((arg0 * 0x28) + 0x2c) << 12;
	this->_030 = 0x80000;
	this->_03b = 7;
}

void *Object349::create()
{
	return new Object349();
}

// 0x020feea8
ObjectProfile Object349_Profile = { Object349::create, 349, 349 };

Unk_ov128_020ce2b4::~Unk_ov128_020ce2b4()
{
}

Unk_ov128_020ce280::~Unk_ov128_020ce280()
{
}

class Unk_State349;
typedef void (Unk_State349::*Unk_State349Func)();
#define STATE(offset) (*(Unk_State349Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern void *data_ov128_020feee4[];
extern "C" void func_ov129_020bfa64(s32);

extern "C" void func_ov128_020cbf4c(u8 *self)
{
	FIELD(s32, 0x2c) = -0x28000;
	FIELD(s32, 0x30) = FIELD(s32, 0xc);
	FIELD(s16, 0x38) = (0x80000 - FIELD(s32, 0x8)) / 0x10000;
	FIELD(s32, 0x20) = 0x10000;
	FIELD(s32, 0x24) = 0;
	FIELD(u8, 0x3b) = 10;
}

extern "C" void func_ov128_020cc6c8(u8 *self)
{
	for (s32 i = 0; i < 5; i++) {
		self[0x3b + i * 64] = 9;
	}
}

extern "C" bool func_ov128_020ccd68(u8 *self)
{
	for (s32 i = 0; i < 5; i++) {
		if (FIELD(s32, 0x34 + i * 64) < 0x4000) {
			return false;
		}
	}
	return true;
}

extern "C" bool func_ov128_020ccd94(u8 *self, s32 value)
{
	for (s32 i = 0; i < 5; i++) {
		if (value != self[0x3b + i * 64]) {
			return false;
		}
	}
	return true;
}

extern "C" s32 func_ov128_020ccdc0(u8 *self, s32 value)
{
	s32 count = 0;
	for (s32 i = 0; i < 5; i++) {
		if (value == self[0x3b + i * 64]) {
			count++;
		}
	}
	return count;
}

extern "C" s32 func_ov128_020ccdec(u8 *self, s32 value)
{
	for (s32 i = 0; i < 5; i++) {
		if (value == self[0x3b + i * 64]) {
			return i;
		}
	}
	return -1;
}

extern "C" void func_ov128_020cce9c(void *value)
{
	for (s32 i = 0; i < 6; i++) {
		data_ov128_020feee4[i] = value;
	}
}

extern "C" void func_ov128_020cdb5c(u8 *self)
{
	s32 level;
	if (FIELD(s32, 0xa8) < 5) {
		level = 1;
	} else if (FIELD(s32, 0xa8) < 10) {
		level = 2;
	} else if (FIELD(s32, 0xa8) < 15) {
		level = 3;
	} else {
		level = 4;
	}
	func_ov129_020bfa64(level);
}
