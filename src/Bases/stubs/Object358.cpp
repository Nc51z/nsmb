#include "Object358.hpp"
#include "../../Minigame/ov129_020b8920.hpp"

extern u8 *data_02088854;
extern "C" bool func_020433f8(s16 *, s32, s32);
extern "C" bool func_02043464(s32 *, s32, s32);
extern "C" bool func_ov129_020b9200(s32);
extern "C" void func_ov130_02122d50();
extern "C" bool func_ov130_021232a8(s32);

extern "C" bool func_ov129_020c03d4(s32, s32);

extern Object358::StateFunc data_ov129_02119df4;
extern Object358::StateFunc data_ov129_02119e0c;

extern "C" bool func_ov129_020e325c()
{
	return true;
}

void Object358::func_ov129_020e358c()
{
}

void Object358::func_ov129_020e35ac()
{
}

void Object358::func_ov129_020e3c84(u32 arg0)
{
	if (arg0 == 4) {
		this->_064++;
		if ((u32)this->_064 > 0x270e) {
			this->_064 = 0x270e;
		}
	} else {
		this->_0d0 = 0x1e;
		this->_0d4 = 0x3c;
	}
	this->func_ov129_020e3af0();
}

void Object358::func_ov129_020e3590()
{
	this->_0c0 = data_ov129_02119e0c;
}

void Object358::func_ov129_020e3aa0()
{
	this->_0cc = 0x4b0;
	this->_0c0 = data_ov129_02119df4;
}

void Unk_ov129_020e0be8::func_ov129_020e0d3c(Vec2_32 *arg0, u32 arg1)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c += 0x10000;
	this->_020 = arg1;
	this->_014 = 1;
	this->_010 = 0x40;
	func_ov129_020c03d4(this->_020, 1);
}

void Unk_ov129_020e0be8::func_ov129_020e0f00(Vec2_32 *arg0, u32 arg1)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c -= 0x10000;
	this->_020 = arg1;
	this->_014 = 1;
	this->_010 = 0x40;
}

void Object358::func_ov129_020e2efc()
{
	func_020433f8(&this->_08e[0], (s16)(this->_08a - 0x2000), 0x100);
}

void Object358::func_ov129_020e371c()
{
	for (s32 i = 0; i < 4; i++) {
		bool value = func_ov129_020b9200(i);
		if ((data_02088854[value] & 2) != 0 && this->func_ov129_020e37f8(value)) {
			break;
		}
	}
	if (func_02043464(&this->_0d4, 0, 1)) {
		this->_0d4 = 0x3c;
		if (func_02043464(&this->_0d0, 0, 1)) {
			func_ov130_021232a8(0x8e);
			func_ov130_02122d50();
			this->func_ov129_020e36a4();
		} else if (this->_0d0 <= 3) {
			func_ov130_021232a8(0x47);
		} else if (this->_0d0 <= 6) {
			func_ov130_021232a8(0x48);
		} else if (this->_0d0 <= 0xa) {
			func_ov130_021232a8(0x49);
		}
	}
}

void Object358::func_ov129_020e3ac4()
{
	if (func_02043464(&this->_0c8, 0, 1)) {
		this->func_ov129_020e3aa0();
	}
}

void *Object358::create()
{
	return new Object358();
}

// 0x02119e1c
ObjectProfile Object358_Profile = { Object358::create, 358, 358 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_02119dec;

extern "C" void func_ov129_020e1ec8(u8 *self)
{
	*(s32 *)(self + 0x58) = 0xa00;
	*(u16 *)(self + 0x9a) = 0x600;
	*(u16 *)(self + 0xa2) = 0;
	*(u8 *)(self + 0xa7) = 0;
	*(u8 *)(self + 0xa8) = 0;
	*(u8 *)(self + 0xa9) = 2;
}

extern "C" void func_ov129_020e35b0(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0xc0) = data_ov129_02119dec;
}

Unk_ov129_020e0a18::Unk_ov129_020e0a18()
{
}

Unk_ov129_020e4160::~Unk_ov129_020e4160()
{
}

Unk_ov129_020e4128::~Unk_ov129_020e4128()
{
}

Unk_ov129_020e4198::~Unk_ov129_020e4198()
{
}

extern "C" s32 func_02045ddc(const void *, const void *);

struct Unk_ov129_e_020d23d4_Pos {
	s32 x;
	s32 y;
};

struct Unk_ov129_e_020d23d4 {
	Unk_ov129_e_020d23d4_Pos position; // 0x00
	Unk_ov129_e_020d23d4_Pos target; // 0x08
	u8 _10[0x97];
	u8 _a7; // 0xa7
};

struct Unk_ov129_e_020d27f4 {
	u8 _00[0x88];
	u16 _88_0 : 2; // 0x88
	u16 _88_2 : 2;
	u16 _88_4 : 2;
	u16 _88_6 : 2;
	u8 _8a[0x1f];
	u8 _a9; // 0xa9
};

struct Unk_ov129_e_020d2a54 {
	u8 _00[0x28];
	s32 x; // 0x28
	s32 y; // 0x2c
};

struct Unk_ov129_e_020d306c {
	u8 _00[0x14];
	Vec2_32 points[5]; // 0x14
	u8 _50[0x3a];
	s16 _8a; // 0x8a
};

extern "C" bool func_ov129_020e1ca4(Vec2_32 *points, u8 *other)
{
	for (s32 i = 0; i < 5; i++) {
		if (func_02045ddc((Vec2_32 *)((u8 *)points + 0x18) + i, other + 4) < 0x14000) {
			return true;
		}
	}
	return false;
}

extern "C" bool func_ov129_020e1ce4(Unk_ov129_e_020d23d4 *self)
{
	if (self->_a7 == 0) {
		Unk_ov129_e_020d23d4_Pos *target = &self->target;
		if (self->position.x == target->x) {
			if (self->position.y == target->y || self->position.x == 0) {
				return true;
			}
		}
	}
	return false;
}

extern "C" s32 func_ov129_020e1fbc(Unk_ov129_e_020d27f4 *self, u32 index)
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

extern "C" u8 func_ov129_020e221c(Unk_ov129_e_020d2a54 *self)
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

extern "C" void func_ov129_020e2834(Unk_ov129_e_020d306c *self)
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

extern "C" void func_ov129_020e2cc8(Unk_ov129_e_020d306c *self)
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

extern "C" void func_02043f10(Vec2_32 *, Vec2_32 *, s32, s32);
bool func_0204354c(s16 *, s16, s16);

extern "C" void func_ov129_020e0cf4(Unk_ov129_02119958 *self)
{
	if (func_0204354c(&self->timer, 0, 1)) {
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->active = 0;
	}
	func_02043f10(&self->position, (Vec2_32 *)((u8 *)self + 0x24), 0x800, 0x1000);
}

extern "C" void func_ov129_020e0ea0(Unk_ov129_02119958 *self)
{
	if (func_0204354c(&self->timer, 0, 1)) {
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->active = 0;
	}
	if (self->timer >= 0x40) {
		return;
	}
	func_02043f10(&self->position, (Vec2_32 *)((u8 *)self + 0x24), 0x800, 0x1000);
}
