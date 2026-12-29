#include "Object353.hpp"

extern "C" bool func_02043464(s32 *, s32, s32);
extern "C" void func_ov127_020996ac(s32);

extern Object353::StateFunc data_ov128_020ff25c;
extern Object353::StateFunc data_ov128_020ff27c;
extern Object353::StateFunc data_ov128_020ff28c;

struct Unk_ov128_02105d34 {
	s32 x; // 0x00
	s32 y; // 0x04
	s32 _08; // 0x08
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
	u8 _10; // 0x10
};
extern Unk_ov128_02105d34 data_ov128_02105d34;
extern "C" void func_ov128_020b92a0();

extern "C" bool func_ov128_020d1230()
{
	data_ov128_02105d34._0d = 0;
	data_ov128_02105d34._10 = 0;
	return false;
}

extern "C" bool func_ov128_020d3a94()
{
	func_ov128_020b92a0();
	return true;
}

void Object353::func_ov128_020d3e14()
{
}

void Object353::func_ov128_020d3edc()
{
}

void Object353::func_ov128_020d3eb4()
{
	this->_252c = 0xb4;
	this->_2520 = data_ov128_020ff28c;
}

void Object353::func_ov128_020d3ee0()
{
	this->_2520 = data_ov128_020ff25c;
}

void Object353::func_ov128_020d43d0()
{
	this->_252c = 0x4b0;
	this->_2520 = data_ov128_020ff27c;
}

void Object353::func_ov128_020d43f8()
{
	if (func_02043464(&this->_2528, 0, 1)) {
		func_ov127_020996ac(0x2f);
		if (this->blinkCount == 0) {
			this->blinking = 1;
			this->blinkCount = 1;
			this->blinkTimer = 0;
		}
		this->func_ov128_020d43d0();
	}
}

void *Object353::create()
{
	return new Object353();
}

// 0x020ff2bc
ObjectProfile Object353_Profile = { Object353::create, 353, 353 };

// small leaf helpers

extern "C" void func_ov128_020d25b8(u8 *self)
{
	*(s32 *)(self + 0x58) = 0xa00;
	*(u16 *)(self + 0x9a) = 0x600;
	*(u16 *)(self + 0xa2) = 0;
	*(u8 *)(self + 0xa7) = 0;
	*(u8 *)(self + 0xa8) = 0;
	*(u8 *)(self + 0xa9) = 2;
}
extern "C" void func_ov127_02099e54(MGSprite *, s32, s32, s32);
extern "C" s32 func_02045ddc(const void *, const void *);
extern "C" s32 func_0200e6a4();
extern "C" void func_020433f8(void *, s16, s32);

struct Unk_ov128_02105d94 {
	u8 _00[0xe];
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
	u8 _10[0x4];
};
extern Unk_ov128_02105d94 data_ov128_02105d94[];
extern MGSprite *data_ov128_02100dec[];
extern MGSprite *data_ov128_02103088[];

extern "C" void func_ov128_020d0f64()
{
	if (data_ov128_02105d34._10 != 1) {
		return;
	}
	s32 x = data_ov128_02105d34.x >> 12;
	s32 y = data_ov128_02105d34.y >> 12;
	func_ov127_02099e54(data_ov128_02100dec[10], x - 8, y, 0);
	func_ov127_02099e54(data_ov128_02103088[25], x + 8, y, 0);
}

extern "C" void func_ov128_020d11c8(s32 x, s32 y)
{
	if (data_ov128_02105d34._0d != 0) {
		return;
	}
	data_ov128_02105d34._0d = 1;
	if (x < 0x10000) {
		x = 0x10000;
	} else if (x > 0xf4000) {
		x = 0xf4000;
	}
	data_ov128_02105d34.x = x;
	data_ov128_02105d34.y = y;
	data_ov128_02105d34._0c = 24;
	data_ov128_02105d34._0e = 0;
	data_ov128_02105d34._10 = 1;
	data_ov128_02105d34._0f = 5;
	data_ov128_02105d34._08 = -0x800;
}

extern "C" void func_ov128_020d1484()
{
	for (s32 i = 0; i < 16; i++) {
		if (data_ov128_02105d94[i]._0e == 0) {
			data_ov128_02105d94[i]._0e = 0;
			data_ov128_02105d94[i]._0f = 0;
		}
	}
}

extern "C" bool func_ov128_020d2394(Vec2_32 *points, u8 *other)
{
	for (s32 i = 0; i < 5; i++) {
		if (func_02045ddc((Vec2_32 *)((u8 *)points + 0x18) + i, other + 4) < 0x14000) {
			return true;
		}
	}
	return false;
}

struct Unk_ov128_020d23d4_Pos {
	s32 x;
	s32 y;
};

struct Unk_ov128_020d23d4 {
	Unk_ov128_020d23d4_Pos position; // 0x00
	Unk_ov128_020d23d4_Pos target; // 0x08
	u8 _10[0x97];
	u8 _a7; // 0xa7
};

extern "C" bool func_ov128_020d23d4(Unk_ov128_020d23d4 *self)
{
	if (self->_a7 == 0) {
		Unk_ov128_020d23d4_Pos *target = &self->target;
		if (self->position.x == target->x) {
			if (self->position.y == target->y || self->position.x == 0) {
				return true;
			}
		}
	}
	return false;
}

struct Unk_ov128_020d27f4 {
	u8 _00[0x88];
	u16 _88_0 : 2; // 0x88
	u16 _88_2 : 2;
	u16 _88_4 : 2;
	u16 _88_6 : 2;
	u8 _8a[0x1f];
	u8 _a9; // 0xa9
};

extern "C" s32 func_ov128_020d27f4(Unk_ov128_020d27f4 *self, u32 index)
{
	switch (index) {
	case 0:
		return self->_a9;
	case 1:
		return self->_88_0 + 7;
	case 2:
		return self->_88_2 + 7;
	case 3:
		return self->_88_4 + 7;
	default:
		return self->_88_6 + 7;
	}
}

extern "C" s32 func_ov128_020d2a20()
{
	s32 result = 3;
	s32 value = func_0200e6a4();
	if (value < 0x400) {
		result = 0;
	} else if (value < 0x800) {
		result = 1;
	} else if (value < 0xc00) {
		result = 2;
	}
	return result;
}

struct Unk_ov128_020d2a54 {
	u8 _00[0x28];
	s32 x; // 0x28
	s32 y; // 0x2c
};

extern "C" u8 func_ov128_020d2a54(Unk_ov128_020d2a54 *self)
{
	u8 flags = 0;
	if (self->x >= 0xe8000) {
		flags |= 1;
		self->x = 0xe8000;
	} else if (self->x <= 0x18000) {
		flags |= 2;
		self->x = 0x18000;
	}
	if (self->y >= 0xa8000) {
		flags |= 8;
		self->y = 0xa8000;
	} else if (self->y <= 0x18000) {
		flags |= 4;
		self->y = 0x18000;
	}
	return flags;
}

struct Unk_ov128_020d306c {
	u8 _00[0x14];
	Vec2_32 points[5]; // 0x14
	u8 _50[0x3a];
	s16 _8a; // 0x8a
};

extern "C" void func_ov128_020d306c(Unk_ov128_020d306c *self)
{
	if (self->_8a < 0 && self->points[0].y < -0x60000) {
		for (s32 i = 0; i < 5; i++) {
			self->points[i].y += 0x170000;
		}
	} else if (self->_8a > 0 && self->points[0].y > 0x160000) {
		for (s32 i = 0; i < 5; i++) {
			self->points[i].y -= 0x170000;
		}
	}
}

extern "C" void func_ov128_020d3500(Unk_ov128_020d306c *self)
{
	if (self->_8a < 0 && self->points[0].y < -0x60000) {
		for (s32 i = 0; i < 5; i++) {
			self->points[i].y += 0x170000;
		}
	} else if (self->_8a > 0 && self->points[0].y > 0x160000) {
		for (s32 i = 0; i < 5; i++) {
			self->points[i].y -= 0x170000;
		}
	}
}

extern "C" void func_ov128_020d3734(u8 *self)
{
	func_020433f8(self + 0x8e, *(s16 *)(self + 0x8a) - 0x2000, 0x100);
}

Unk_ov128_020d4a18::~Unk_ov128_020d4a18()
{
}
