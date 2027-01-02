#include "Object357.hpp"

class MGSpriteAnimation;
extern "C" u8 data_ov127_020b4ca0[];
extern "C" u8 data_ov127_020b5494[];

extern s32 data_ov127_020b53c8;
extern "C" bool func_ov127_02099dc8(s32, s32, s32, s32, s32);

void Unk_ov128_020f6bb0::func_ov128_020f6c28()
{
	if (this->_024 != 0) {
		this->_004 += this->_014;
		this->_008 += this->_018;
		if (this->_014 >= 0) {
			s32 value = this->_004;
			s32 value2 = this->_00c;
			if (this->_004 > this->_00c) {
				this->_004 = this->_00c;
				this->_014 = 0;
				value = 0;
				value2 = this->_004;
			}
		} else {
			s32 value = this->_004;
			s32 value2 = this->_00c;
			if (this->_004 < this->_00c) {
				this->_004 = this->_00c;
				this->_014 = 0;
				value = 0;
				value2 = this->_004;
			}
		}
		this->_01c += ((u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 8) >> 15);
		if (this->_01c >= 0x2000) {
			this->_01c = 0x2000;
		}
		this->_022 += this->_020;
		s32 value3 = this->_008;
		if (this->_008 >= 0xe0000) {
			this->_024 = 0;
			value3 = 0;
		}
	}
}

void Unk_ov128_020f6b38::func_ov128_020f6d94()
{
	this->_024 = 0;
}

void Unk_ov128_020f6ef4::func_ov128_020f6ef4()
{
	if (this->_058 == 1) {
		this->_050 = 0;
		this->_054 = 0;
		this->_058 = 2;
	}
}

void Unk_ov128_020f6ef4::func_ov128_020f7064()
{
	this->_014 = this->_008;
	this->_018 = this->_00c;
	this->func_ov128_020f708c();
	this->func_ov128_020f6f14();
}

void Unk_ov128_020f76d8::func_ov128_020f7844()
{
	this->_004 = 0;
	this->_008 = 0;
	this->_010 = 0;
	this->_014 = 0;
	this->_018 = 0;
}

void Unk_ov128_020f76d8::func_ov128_020f7818(Vec2_32 *arg0, Vec2_32 *arg1)
{
	this->_004 = arg0->x;
	this->_008 = arg0->y;
	this->_010 = arg1->x;
	this->_014 = arg1->y;
	this->_018 = 1;
}

void Unk_ov128_020f6bb0::func_ov128_020f6cf0(Vec2_32 *arg0, u32 arg1, Vec2_32 *arg2)
{
	if (this->_024 != 1) {
		this->_004 = arg0->x;
		this->_008 = arg0->y;
		this->_00c = arg1;
		this->_014 = arg2->x;
		this->_018 = arg2->y;
		this->_014 = (this->_018 * ((this->_00c - this->_004) / 0x80)) / 0x1000;
		this->_020 = ((u32)((0x7fff & ((u32)Wifi::random() >> 16)) << 12) >> 15) + 0x100;
		this->_01c = 0x400;
		this->_022 = 0;
		this->_024 = 1;
	}
}

void Unk_ov128_020f7750::func_ov128_020f7750()
{
	if (this->_018 != 0) {
		func_ov127_02099dc8(data_ov127_020b53c8, this->_004 / 0x1000, this->_008 / 0x1000, -1, -1);
	}
}

void *Object357::create()
{
	return new Object357();
}

// 0x02100a34
ObjectProfile Object357_Profile = { Object357::create, 357, 357 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov128_021009fc;
extern Unk_Leaf::Func data_ov128_02100a0c;

extern "C" void func_ov128_020f5e90(u8 *self)
{
	*(u8 *)(self + 0xb2) = 0;
	*(Unk_Leaf::Func *)(self + 0x3734) = data_ov128_021009fc;
	*(s32 *)(self + 0x36a0) = 0x3c;
}

extern "C" void func_ov128_020f626c(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x3734) = data_ov128_02100a0c;
}

Unk_ov128_020f7954::~Unk_ov128_020f7954()
{
}

Unk_ov128_020f7940::~Unk_ov128_020f7940()
{
}

Unk_ov128_020f553c::Unk_ov128_020f553c()
{
}

class Unk_State357;
typedef void (Unk_State357::*Unk_State357Func)();
#define STATE(offset) (*(Unk_State357Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State357Func data_ov128_02100a04;
extern Unk_State357Func data_ov128_02100a1c;
extern "C" void func_ov129_020ba26c(s32);

struct Unk_ov128_020f5dac_View {
	u8 _0000[0x2520];
	Unk_ov128_020f6ef4 items[1]; // 0x2520
};

extern "C" void func_ov128_020f5dac(Unk_ov128_020f5dac_View *self)
{
	for (s32 i = 0; i < data_02088804; i++) {
		self->items[0].func_ov128_020f6f14();
	}
}

extern "C" void func_ov128_020f5df0(u8 *self)
{
	STATE(0x3734) = data_ov128_02100a04;
	func_ov129_020ba26c(18);
}

extern "C" void func_ov128_020f634c(u8 *self)
{
	if (self[0xb3] == 0) {
		self[0xb2] = 1;
		self[0xb3] = 1;
		FIELD(u16, 0xb0) = 0;
	}
	STATE(0x3734) = data_ov128_02100a1c;
	FIELD(s32, 0x368c) = 241;
}

class Unk_State357;
typedef void (Unk_State357::*Unk_State357Func)();
#define STATE(offset) (*(Unk_State357Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_ov129_020f5a08(void *);
extern "C" void func_ov129_020f589c(void *);
extern "C" void func_ov129_020f5734(void *);

struct Unk_ov128_020f6770_View {
	u8 _0000[0x2c8c];
	Unk_ov128_020f6bb0 balls[64]; // 0x2c8c
	u8 _368c[0x36c4 - 0x368c];
	Unk_ov130_02125b30 first; // 0x36c4
	Unk_ov130_02125b30 second; // 0x36fc
	Unk_State357Func state; // 0x3734
};

extern "C" bool func_ov128_020f6770(Unk_ov128_020f6770_View *self)
{
	self->first.func_ov130_021259e8();
	self->second.func_ov130_021259e8();
	func_ov129_020f5a08(self);
	func_ov129_020f589c(self);
	func_ov129_020f5734(self);
	for (s32 i = 0; i < 64; i++) {
		self->balls[i].func_ov128_020f6c28();
	}
	if (self->state != NULL) {
		(((Unk_State357 *)self)->*self->state)();
	}
	return true;
}

extern "C" Vec2_32 func_02045fb8(Vec2_32 *, s32 *);

extern "C" bool func_ov128_020f76d8(Vec2_32 *self, Vec2_32 *other)
{
	Vec2_32 delta = func_02045fb8(self, &other->x);
	s32 x = (s32)(((s64)delta.x * delta.x + 0x800) >> 12);
	s32 y = (s32)(((s64)delta.y * delta.y + 0x800) >> 12);
	return x + y <= 0x24000;
}

struct Unk_ov128_020f77a8 {
	u8 _00[0x4];
	s32 x; // 0x04
	s32 y; // 0x08
	u8 _0c[0x4];
	s32 speedX; // 0x10
	s32 speedY; // 0x14
	u8 active; // 0x18
};

extern "C" void func_ov128_020f77a8(Unk_ov128_020f77a8 *self)
{
	if (self->active != 0) {
		self->x += self->speedX;
		self->y += self->speedY;
		if (self->x < -0x10000 || self->x >= 0x120000 || self->y < -0x20000 || self->y > 0xe0000) {
			self->active = 0;
		}
	}
}

struct Unk_ov128_020f7654 {
	s32 _00; // 0x00
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c
	u8 _28[0x1c];
	s32 _44; // 0x44
	s32 _48; // 0x48
	u8 _4c; // 0x4c
	u8 _4d; // 0x4d
	u8 _4e; // 0x4e
	u8 _4f;
	s32 _50; // 0x50
	s32 _54; // 0x54
	s32 _58; // 0x58
	u8 _5c[0x4];
	s32 _60; // 0x60
	s32 _64; // 0x64
	s32 _68; // 0x68
};

extern Unk_State357Func data_ov128_021009f4;
extern s32 data_ov127_020b53bc;
extern "C" void func_ov128_020b8cac(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov127_0209a0c0(s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 FixedDiv(s32, s32);

extern "C" void func_ov128_020f5e1c(u8 *self)
{
	(*(s32 *)(self + 0x36a0))--;
	if (*(s32 *)(self + 0x36a0) <= 0) {
		*(Unk_State357Func *)(self + 0x3734) = data_ov128_021009f4;
	}
	for (s32 i = 0; i < data_02088804; i++) {
		((Unk_ov128_020f5dac_View *)self)->items[0].func_ov128_020f6f14();
	}
}

extern "C" void func_ov128_020f65d0(u8 *self)
{
	s32 time = *(s32 *)(self + 0x368c);
	if (time > 240) {
		return;
	}
	if (time <= 60) {
		return;
	}
	s32 index = time / 60;
	func_ov128_020b8cac(0x80, 0x60, index >= 4 ? 3 : index, -1, -1, 0x800, 0);
}

extern "C" bool func_ov128_020f6b38(Vec2_32 *a, u8 *b)
{
	Vec2_32 delta = func_02045fb8(a, (s32 *)(b + 4));
	return (s32)(((s64)delta.x * delta.x + 0x800) >> 12) + (s32)(((s64)delta.y * delta.y + 0x800) >> 12) <= 0x310000;
}

extern "C" void func_ov128_020f6bb0(u8 *self)
{
	if (self[0x24] == 0) {
		return;
	}
	s32 scale = FixedDiv(0x1000, *(s32 *)(self + 0x1c));
	func_ov127_0209a0c0(data_ov127_020b53bc, *(s32 *)(self + 4) / 4096, *(s32 *)(self + 8) / 4096, -1, 1, scale, *(u16 *)(self + 0x22));
}

extern "C" void func_ov128_020f7654(Unk_ov128_020f7654 *self, s32 value, const Vec2_32 *position)
{
	self->_00 = value;
	self->_04 = *position;
	const Vec2_32 &first = self->_04;
	self->_10 = first;
	const Vec2_32 &second = self->_10;
	self->_1c = second;
	self->_58 = 1;
	self->_50 = 0;
	self->_54 = 0;
	self->_4c = 0;
	self->_60 = 0;
	self->_64 = 0;
	self->_4d = 0;
	self->_68 = 0;
	self->_4e = 0;
	self->_44 = 0;
	self->_48 = 14;
}

extern "C" void func_ov128_020f5734(Object357 *self)
{
	s32 value2;
	s32 value = self->_36b0 + 1;
	switch (value) {
	case 0:
		value2 = self->_36bc;
		if (value2 != 0) {
			if (value2 > 0) {
				self->_36b0 = 0;
			} else {
				self->_36b0 = 3;
			}
			self->_36fc.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b5494[self->_36b0 * 8]), 0, true, true, true);
			self->_36fc._31 = 1;
			return;
		}
		return;
	case 1:
	case 4:
		if (self->_36fc._31 == 0) {
			self->_36b0 = value;
			self->_36fc.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b5494[self->_36b0 * 8]), 0, false, true, true);
			self->_36fc._31 = 1;
			return;
		}
		return;
	case 2:
	case 5:
		if (self->_36bc == 0) {
			self->_36b0 = value;
			self->_36fc.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b5494[self->_36b0 * 8]), 0, true, true, true);
			self->_36fc._31 = 1;
			return;
		}
		return;
	case 3:
	case 6:
		if (self->_36fc._31 == 0) {
			self->_36b0 = -1;
		}
		break;
	}
}

extern "C" void func_ov128_020f589c(Object357 *self)
{
	s32 value = self->_36a4;
	if (value == 0x3c) {
		self->_36ac = 1;
		self->_36c4.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b4ca0[self->_36ac * 8]), 0, true, true, true);
		self->_36c4._31 = 1;
		return;
	}
	if (value == 0x1e0) {
		self->_36ac = 3;
		self->_36c4.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b4ca0[self->_36ac * 8]), 0, true, true, true);
		self->_36c4._31 = 1;
		return;
	}
	s32 value2 = self->_36ac;
	if (value2 == 1 && self->_36c4._31 == 0) {
		self->_36ac = 2;
		self->_36c4.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b4ca0[self->_36ac * 8]), 0, true, true, true);
		self->_36c4._31 = 1;
		return;
	}
	if (value2 == 3) {
		if (self->_36c4._31 == 0) {
			self->_36ac = 0;
			self->_36c4.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b4ca0[self->_36ac * 8]), 0, true, true, true);
			self->_36c4._31 = 1;
			return;
		}
		return;
	}
}
