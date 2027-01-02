#include "Object378.hpp"
#include "Object382.hpp"

extern "C" u8 data_ov127_020b4ca0[];
extern "C" u8 data_ov127_020b5494[];

Unk_ov129_0210d594::Unk_ov129_0210d594()
{
}

extern s32 data_ov127_020b53c8;
extern "C" bool func_ov127_02099dc8(s32, s32, s32, s32, s32);

void Unk_ov129_0210f264::func_ov129_0210f4dc()
{
	this->_024 = 0;
}

s32 Unk_ov129_0210f4e8::func_ov129_0210f4e8()
{
	return this->_04c;
}

void Unk_ov129_0210f4e8::func_ov129_0210f648()
{
	if (this->_058 == 1) {
		this->_05c--;
		this->_050 = 0;
		this->_054 = 0;
		this->_058 = 2;
		this->_064 = 0;
		this->_068 = 0;
	}
}

void Unk_ov129_0210f4e8::func_ov129_0210fae0()
{
	this->_014 = this->_008;
	this->_018 = this->_00c;
	this->func_ov129_0210fb08();
	this->func_ov129_0210f834();
}

void Unk_ov129_0210f4e8::func_ov129_0210fbf8()
{
	if (this->_06c > 0) {
		this->_06c--;
	}
	this->func_ov129_0210f834();
}

void Unk_ov129_021101f4::func_ov129_021102e8()
{
	this->_004 = 0;
	this->_008 = 0;
	this->_010 = 0;
	this->_014 = 0;
	this->_018 = 0;
}

void Unk_ov129_0210f4e8::func_ov129_0210f680(Vec2_32 *arg0)
{
	this->_008 += arg0->x;
	this->_00c += arg0->y;
}

void Unk_ov129_021101f4::func_ov129_021102bc(Vec2_32 *arg0, Vec2_32 *arg1)
{
	this->_004 = arg0->x;
	this->_008 = arg0->y;
	this->_010 = arg1->x;
	this->_014 = arg1->y;
	this->_018 = 1;
}

void Unk_ov129_0210f264::func_ov129_0210f438(Vec2_32 *arg0, u32 arg1, Vec2_32 *arg2)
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

void Unk_ov129_021101f4::func_ov129_021101f4()
{
	if (this->_018 != 0) {
		func_ov127_02099dc8(data_ov127_020b53c8, this->_004 / 0x1000, this->_008 / 0x1000, -1, -1);
	}
}

void *Object378::create()
{
	return new Object378();
}

// 0x0211b838
ObjectProfile Object378_Profile = { Object378::create, 378, 378 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_0211b810;
extern Unk_Leaf::Func data_ov129_0211b820;

extern "C" void func_ov129_0210e684(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x152c) = data_ov129_0211b810;
}

extern "C" void func_ov129_0210e790(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x152c) = data_ov129_0211b820;
	*(s32 *)(self + 0x147c) = 0xf1;
}

Unk_ov129_02110400::~Unk_ov129_02110400()
{
}

Unk_ov129_021103ec::~Unk_ov129_021103ec()
{
}

Unk_ov129_021103d8::~Unk_ov129_021103d8()
{
}

struct Unk_ov129_0210ddec_View {
	u8 _000[0x1bc];
	Unk_ov129_0210f4e8 items[4]; // 0x1bc
};

extern "C" void func_ov129_0210ddec(Unk_ov129_0210ddec_View *self)
{
	for (s32 i = 0; i < data_02088804; i++) {
		self->items[i].func_ov129_0210fbf8();
	}
}

extern "C" Vec2_32 func_02045fb8(Vec2_32 *, s32 *);

extern "C" bool func_ov129_0211017c(Vec2_32 *self, Vec2_32 *other)
{
	Vec2_32 delta = func_02045fb8(self, &other->x);
	s32 x = (s32)(((s64)delta.x * delta.x + 0x800) >> 12);
	s32 y = (s32)(((s64)delta.y * delta.y + 0x800) >> 12);
	return x + y <= 0x24000;
}

struct Unk_ov129_0211024c {
	u8 _00[0x4];
	s32 x; // 0x04
	s32 y; // 0x08
	u8 _0c[0x4];
	s32 speedX; // 0x10
	s32 speedY; // 0x14
	u8 active; // 0x18
};

extern "C" void func_ov129_0211024c(Unk_ov129_0211024c *self)
{
	if (self->active != 0) {
		self->x += self->speedX;
		self->y += self->speedY;
		if (self->x < -0x10000 || self->x >= 0x120000 || self->y < -0x20000 || self->y > 0xe0000) {
			self->active = 0;
		}
	}
}

struct Object378_Pair {
	s32 a, b;
};

extern Vec2_32 data_ov129_0211b7f8;
extern Vec2_32 data_ov129_0211b800;
extern "C" void func_ov130_02122d50();
extern "C" void func_ov129_020c0160(void *, s32);
extern "C" void func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);

typedef void (Object378::*Object378_Func)();

extern "C" void func_ov129_0210defc(u8 *self)
{
	(*(s32 *)(self + 0x1490))--;
	if (*(s32 *)(self + 0x1490) <= 0) {
		*(Object378_Func *)(self + 0x152c) = *(Object378_Func *)&data_ov129_0211b7f8;
	}
	for (s32 i = 0; i < data_02088804; i++) {
		((Unk_ov129_0210ddec_View *)self)->items[i].func_ov129_0210fbf8();
	}
}

extern "C" void func_ov129_0210df6c(u8 *self)
{
	func_ov130_02122d50();
	*(Object378_Func *)(self + 0x152c) = *(Object378_Func *)&data_ov129_0211b800;
	func_ov129_020c0160(self + 0xc0, 0x28000);
	*(s32 *)(self + 0x1490) = 60;
	self[0x1525] = 0;
}

extern "C" void func_ov129_0210ea48(u8 *self)
{
	s32 time = *(s32 *)(self + 0x147c);
	if (time > 240) {
		return;
	}
	if (time <= 60) {
		return;
	}
	s32 index = time / 60;
	func_ov129_020b8c9c(0x80, 0x60, index >= 4 ? 3 : index, -1, -1, 0x800, 0, 0);
}

struct Unk_ov129_021100f0 {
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
	s32 _5c; // 0x5c
	u8 _60[0x4];
	s32 _64; // 0x64
	s32 _68; // 0x68
	s32 _6c; // 0x6c
};

extern "C" void func_ov129_021100f0(Unk_ov129_021100f0 *self, s32 value, const Vec2_32 *position)
{
	self->_00 = value;
	self->_04 = *position;
	const Vec2_32 &a = self->_04;
	self->_10 = a;
	const Vec2_32 &b = self->_10;
	self->_1c = b;
	self->_58 = 1;
	self->_50 = 0;
	self->_54 = 0;
	self->_4c = 0;
	self->_64 = 0;
	self->_68 = 0;
	self->_4d = 0;
	self->_6c = 0;
	self->_4e = 0;
	self->_5c = 3;
	self->_44 = 0;
	self->_48 = 14;
}

extern "C" void func_ov129_0210d75c(Object378 *self)
{
	s32 value2;
	s32 value = self->_1510 + 1;
	switch (value) {
	case 0:
		value2 = self->_151c;
		if (value2 != 0) {
			if (value2 > 0) {
				self->_1510 = 0;
			} else {
				self->_1510 = 3;
			}
			self->_14d4.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b5494[self->_1510 * 8]), 0, true, true, true);
			self->_14d4._31 = 1;
			return;
		}
		return;
	case 1:
	case 4:
		if (self->_14d4._31 == 0) {
			self->_1510 = value;
			self->_14d4.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b5494[self->_1510 * 8]), 0, false, true, true);
			self->_14d4._31 = 1;
			return;
		}
		return;
	case 2:
	case 5:
		if (self->_151c == 0) {
			self->_1510 = value;
			self->_14d4.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b5494[self->_1510 * 8]), 0, true, true, true);
			self->_14d4._31 = 1;
			return;
		}
		return;
	case 3:
	case 6:
		if (self->_14d4._31 == 0) {
			self->_1510 = -1;
		}
		break;
	}
}

extern "C" void func_ov129_0210d8c4(Object378 *self)
{
	s32 value = self->_1494;
	if (value == 0x3c) {
		self->_150c = 1;
		self->_149c.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b4ca0[self->_150c * 8]), 0, true, true, true);
		self->_149c._31 = 1;
		return;
	}
	if (value == 0x1e0) {
		self->_150c = 3;
		self->_149c.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b4ca0[self->_150c * 8]), 0, true, true, true);
		self->_149c._31 = 1;
		return;
	}
	s32 value2 = self->_150c;
	if (value2 == 1 && self->_149c._31 == 0) {
		self->_150c = 2;
		self->_149c.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b4ca0[self->_150c * 8]), 0, true, true, true);
		self->_149c._31 = 1;
		return;
	}
	if (value2 == 3) {
		if (self->_149c._31 == 0) {
			self->_150c = 0;
			self->_149c.func_ov130_02125a7c((MGSpriteAnimation *)(&data_ov127_020b4ca0[self->_150c * 8]), 0, true, true, true);
			self->_149c._31 = 1;
			return;
		}
		return;
	}
}
