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
	func_020433f8(&this->_080._08e[0], (s16)(this->_080._08a - 0x2000), 0x100);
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

class Unk_State358;
typedef void (Unk_State358::*Unk_State358Func)();
#define STATE(offset) (*(Unk_State358Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_020437a4(void *, s32, s32, s32);
extern "C" void func_ov129_020c0afc(void *);
extern "C" void func_ov129_020bf920(void *);
extern "C" void func_ov129_020e24c4(void *);
extern "C" void func_ov129_020e1b4c(void *);
extern "C" void func_ov129_020e1a98(void *);
extern u16 data_ov129_02121edc;
extern s32 data_ov129_02119d38;

struct Unk_ov129_func_ov129_020e16f4_View {
	Unk_State358Func next; // 0x00
	u8 _08[0x8];
	Unk_State358Func state; // 0x10
	u8 _18[0x40];
	s32 _58; // 0x58
	u8 _5c[0x4];
	s32 values[5]; // 0x60
	s32 frames; // 0x74
	u8 _78[0xc];
	s32 _84; // 0x84
	u8 _88[0x12];
	u16 _9a; // 0x9a
	u8 _9c[0x6];
	u16 _a2; // 0xa2
	s16 timer; // 0xa4
	u8 _a6;
	u8 _a7; // 0xa7
	u8 _a8; // 0xa8
	u8 mode; // 0xa9
};

extern "C" void func_ov129_020e16f4(Unk_ov129_func_ov129_020e16f4_View *self)
{
	(((Unk_State358 *)self)->*self->state)();
	if (self->mode != 5) {
		return;
	}
	self->frames++;
	for (s32 i = 0; i < 5; i++) {
		if (self->frames > (5 - i) * 3) {
			func_020437a4(&self->values[i], 0x9800, 0x400, 0x200 + i * 0x140);
		}
	}
	func_ov129_020e24c4(self);
}

extern "C" void func_ov129_020e19e0(Unk_ov129_func_ov129_020e16f4_View *self)
{
	if (--self->timer == 0) {
		self->_a8 = 0;
		self->_a7 = 1;
		self->_58 = 0x1000;
		self->_9a = 0x900;
		self->mode = 4;
		self->_a2 = 120;
		self->next = self->state;
	} else {
		(((Unk_State358 *)self)->*self->state)();
		if (self->timer == 48) {
			if (self->_84 == 0) {
				func_ov130_021232a8(0x16d);
				self->mode = 3;
			}
		}
	}
}

struct Unk_ov129_func_ov129_020e16f4_Item {
	u8 _0[0xac];
};

struct Unk_ov129_func_ov129_020e16f4_Board {
	u8 _000[0xc0];
	Unk_State358Func state; // 0x0c0
	u8 _0c8[0x20];
	Unk_ov129_func_ov129_020e16f4_Item items[1]; // 0x0e8
};

extern "C" bool func_ov129_020e34ac(u8 *self)
{
	data_ov129_02121edc += 0x800;
	Unk_ov129_func_ov129_020e16f4_Board *board = (Unk_ov129_func_ov129_020e16f4_Board *)self;
	(((Unk_State358 *)self)->*board->state)();
	for (s32 i = 0; i < data_ov129_02119d38; i++) {
		func_ov129_020e1b4c(&board->items[i]);
	}
	for (s32 i = 0; i < data_ov129_02119d38; i++) {
		func_ov129_020e1a98(&board->items[i]);
	}
	func_ov129_020c0afc(self + 0xf5c);
	func_ov129_020bf920(self + 0xd44);
	func_ov129_020bf920(self + 0xe50);
	return true;
}
