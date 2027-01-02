#include "Object353.hpp"

class Card353;
extern "C" s32 func_ov128_020ba26c(s32);

extern "C" s32 data_ov128_02104384;
extern "C" s32 func_ov128_020b949c(s32);
extern "C" s32 func_ov128_020d4450(void *);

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
	s32 x;     // 0x00
	s32 y;     // 0x04
	s32 speed; // 0x08
	u16 timer; // 0x0c
	u8 _0e;    // 0x0e, used
	u8 _0f;    // 0x0f, active
	u8 state;  // 0x10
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

class Unk_State353;
typedef void (Unk_State353::*Unk_State353Func)();
#define STATE(offset) (*(Unk_State353Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_020437a4(void *, s32, s32, s32);
extern "C" void func_ov130_021232a8(s32);
extern "C" void func_ov129_020c0afc(void *);
extern "C" void func_ov129_020bf920(void *);
extern "C" void func_ov128_020d2cfc(void *);
extern "C" void func_ov128_020d223c(void *);
extern "C" void func_ov128_020d2188(void *);
extern u16 data_ov128_02105d20;
extern s32 data_ov128_020ff194;

struct Unk_ov128_func_ov128_020d1c68_View {
	Unk_State353Func next; // 0x00
	u8 _08[0x8];
	Unk_State353Func state; // 0x10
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

extern "C" void func_ov128_020d1c68(Unk_ov128_func_ov128_020d1c68_View *self)
{
	(((Unk_State353 *)self)->*self->state)();
	if (self->mode != 5) {
		return;
	}
	self->frames++;
	for (s32 i = 0; i < 5; i++) {
		if (self->frames > (5 - i) * 3) {
			func_020437a4(&self->values[i], 0x9800, 0x400, 0x200 + i * 0x140);
		}
	}
	func_ov128_020d2cfc(self);
}

extern "C" void func_ov128_020d1f54(Unk_ov128_func_ov128_020d1c68_View *self)
{
	if (--self->timer == 0) {
		self->_a8 = 0;
		self->_a7 = 1;
		self->_58 = 0x1000;
		self->_9a = 0x900;
		self->mode = 4;
		self->_a2 = 120;
		self->next = self->state;
		return;
	}
	(((Unk_State353 *)self)->*self->state)();
	if (self->timer == 48 && self->_84 == 0) {
		func_ov130_021232a8(0x16d);
		self->mode = 3;
	}
}

struct Unk_ov128_func_ov128_020d1c68_Item {
	u8 _0[0xac];
};

struct Unk_ov128_func_ov128_020d1c68_Board {
	u8 _000[0xc0];
	Unk_State353Func state; // 0x0c0
	u8 _0c8[0x20];
	Unk_ov128_func_ov128_020d1c68_Item items[1]; // 0x0e8
};

extern "C" void func_ov128_020d12e8();
extern "C" void func_ov128_020d0fd4(void *);

struct Unk_ov128_020d3d34_Board {
	u8 _0000[0x2520];
	Unk_State353Func state; // 0x2520
	u8 _2528[0x10];
	Unk_ov128_func_ov128_020d1c68_Item items[1]; // 0x2538
};

extern "C" bool func_ov128_020d3d34(u8 *self)
{
	data_ov128_02105d20 += 0x800;
	Unk_ov128_020d3d34_Board *board = (Unk_ov128_020d3d34_Board *)self;
	(((Unk_State353 *)self)->*board->state)();
	for (s32 i = 0; i < data_ov128_020ff194; i++) {
		func_ov128_020d223c(&board->items[i]);
	}
	for (s32 i = 0; i < data_ov128_020ff194; i++) {
		func_ov128_020d2188(&board->items[i]);
	}
	func_ov128_020d12e8();
	func_ov128_020d0fd4(self + 0x2530);
	return true;
}

class Card353 {
public:
	typedef void (Card353::*State)();
	State state;     // 0x00
	State prevState; // 0x08
	State nextState; // 0x10
	Vec2_32 pos[5];  // 0x18
	s32 _54;         // 0x54
	s32 _58;         // 0x58
	u8 _5c[0x4];
	s32 _60[5]; // 0x60
	s32 _74;    // 0x74
	s32 _78;    // 0x78
	s32 _7c;    // 0x7c
	s32 _80;    // 0x80
	s32 _84;    // 0x84
	u16 _88;    // 0x88
	s16 _8a;    // 0x8a
	s16 _8c;    // 0x8c
	s16 _8e[5]; // 0x8e
	s16 _98;    // 0x98
	s16 _9a;    // 0x9a
	s32 _9c;    // 0x9c
	u16 _a0;    // 0xa0
	s16 _a2;    // 0xa2
	s16 _a4;    // 0xa4
	u8 _a6;     // 0xa6
	u8 _a7;     // 0xa7
	u8 _a8;     // 0xa8
	u8 _a9;     // 0xa9
};

extern "C" void func_ov128_020d2ea4(Card353 *self);
extern "C" void func_ov128_020d30e8(Card353 *self, s32 index);
extern "C" void func_ov128_020d3434(Card353 *self, s32 index);
extern "C" void func_ov128_020d357c(Card353 *self, s32 index);
extern "C" void func_ov128_020d3758(Card353 *self, s32 index);
extern "C" bool func_0204354c(s16 *value, s16 target, s16 step);
extern Card353::State data_ov128_020ff29c;
extern Card353::State data_ov128_020ff1d4;
extern Card353::State data_ov128_020ff204;
extern Card353::State data_ov128_020ff1f4;
extern Card353::State data_ov128_020ff24c;
extern Card353::State data_ov128_020ff2ac;
extern Card353::State data_ov128_020ff1bc;
extern Card353::State data_ov128_020ff1b4;
extern Card353::State data_ov128_020ff214;
extern Card353::State data_ov128_020ff20c;
extern s16 data_ov128_02105d28;
extern u16 data_ov128_02105d2c[];
extern u16 data_ov128_02105d24;
extern u16 data_ov128_02105d48[];
extern s16 data_ov128_02105d1c;

static inline void Grow353(Card353 *self)
{
	self->_74++;
	for (s32 i = 0; i < 5; i++) {
		if (self->_74 > (5 - i) * 3) {
			func_020437a4(&self->_60[i], 0x9800, 0x400, 0x200 + i * 0x140);
		}
	}
	func_ov128_020d2cfc(self);
}

extern "C" void func_ov128_020d1d0c(Card353 *self)
{
	if (func_0204354c(&self->_a4, 0, 1)) {
		self->_a8 = 0;
		self->_a7 = 1;
		self->_a2 = 33;
		self->_58 = 0x1000;
		self->_9a = 0x900;
		self->_a9 = 6;
	} else {
		(self->*self->nextState)();
		if (self->_a4 == 48) {
			if (self->_a9 != 4) {
				self->_a9 = 3;
			}
		}
	}
	if (self->_a9 == 6) {
		Grow353(self);
	}
}

extern "C" void func_ov128_020d241c(Card353 *self)
{
	if (self->state == data_ov128_020ff204) {
		self->_a7 = 0;
		self->_8c = 0x60;
		if (self->_84 == 0) {
			func_ov130_021232a8(364);
		}
		self->state = data_ov128_020ff1f4;
	} else {
		if (self->state != data_ov128_020ff24c) {
			self->_a4 = 49;
			self->nextState = self->prevState;
			func_ov130_021232a8(368);
		}
		self->_74 = 0;
		self->state = data_ov128_020ff2ac;
	}
}

extern "C" void func_ov128_020d2504(Card353 *self)
{
	if (self->state == data_ov128_020ff1bc) {
		self->_a7 = 0;
		self->_8c = 0x60;
		if (self->_84 == 0) {
			func_ov130_021232a8(364);
		}
		self->state = data_ov128_020ff1b4;
	} else {
		self->_a9 = 5;
		self->_74 = 0;
		self->nextState = self->prevState;
		self->state = data_ov128_020ff214;
	}
}

extern "C" s32 func_ov128_020d272c(Card353 *self)
{
	s32 result = 0;
	if (self->_a7 != 0) {
		if (self->_a2 > 32) {
			result = 1;
		} else if (self->_a2 > 16) {
			self->_a9 = 3;
			result = 5;
		} else if (self->_a2 > 0) {
			result = 4;
		}
	} else if (self->state == data_ov128_020ff29c || self->state == data_ov128_020ff1d4) {
		if (self->_a4 < 16) {
			result = 5;
		} else if (self->_a4 < 32) {
			result = 4;
		} else {
			result = 0;
		}
	} else {
		result = 0;
	}
	return result;
}

extern "C" u32 func_ov128_020d2868(s32 index, s32 mask)
{
	bool found = false;
	for (s32 i = 0; i < data_ov128_02105d28; i++) {
		if (index == data_ov128_02105d2c[i]) {
			found = true;
			break;
		}
	}
	u32 value = (u16)(Wifi::random() & mask);
	if (found) {
				value = data_ov128_02105d24 | (u16)(value & 0xf0);
	}
	for (s32 i = 0; i < index; i++) {
		if (value == data_ov128_02105d48[i]) {
			value = (u16)(Wifi::random() & mask);
			if (found) {
								value = data_ov128_02105d24 | (u16)(value & 0xf0);
			}
			i = -1;
		}
	}
	data_ov128_02105d48[index] = value;
	return value;
}

extern "C" void func_ov128_020d295c(s32 count)
{
	data_ov128_02105d24 = Wifi::random() & 15;
	data_ov128_02105d28 = count;
	for (s32 i = 0; i < count; i++) {
		s32 range = data_ov128_020ff194;
		data_ov128_02105d2c[i] = (range * func_0200e6a4()) >> 12;
		for (s32 j = 0; j < i;) {
			if (data_ov128_02105d2c[j] != data_ov128_02105d2c[i]) {
				j++;
			} else {
				s32 max = data_ov128_020ff194;
				data_ov128_02105d2c[i] = (max * func_0200e6a4()) >> 12;
				j = 0;
			}
		}
	}
}

extern "C" void func_ov128_020d3434(Card353 *self, s32 index)
{
	self->_54 = 0xa00;
	self->_58 = 0xa00;
	for (s32 i = 0; i < 5; i++) {
		self->pos[i].x = func_0200e6a4() << 8;
		self->pos[i].y = func_0200e6a4() * 192;
		self->_8e[i] = Wifi::random() >> 16;
	}
	self->_8a = (self->_8e[0] + self->_8e[1]) >> 1;
	func_ov128_020d2a54((Unk_ov128_020d2a54 *)self);
	func_ov128_020d2ea4(self);
	self->_8c = 30;
	self->_7c = 0;
	self->_80 = 0x16f;
	self->state = data_ov128_020ff20c;
	self->prevState = self->state;
}

extern "C" void func_ov128_020d399c(Card353 *self, s32 index, s32 arg2)
{
	self->_7c = 0;
	self->_80 = 0;
	self->_84 = 1;
	self->_78 = index;
	self->_a0 = 0;
	self->_98 = Wifi::random() & 0xfff0;
	self->_9a = 0x600;
	self->_a7 = 0;
	self->_a8 = 0;
	self->_a9 = 2;
	self->_9c = arg2;
	self->_a6 = 1;
	for (s32 i = 0; i < 5; i++) {
		self->_60[i] = 0x10000;
	}
	self->_88 = func_ov128_020d2868(index, 0xff);
	switch (data_ov128_02105d1c) {
	case 0:
		func_ov128_020d3758(self, index);
		break;
	case 1:
		func_ov128_020d357c(self, index);
		break;
	case 2:
		func_ov128_020d3434(self, index);
		break;
	case 3:
	default:
		func_ov128_020d30e8(self, index);
		break;
	}
}

extern Card353::State data_ov128_020ff19c;
extern Card353::State data_ov128_020ff1dc;
extern Card353::State data_ov128_020ff1cc;
extern "C" void func_02045c28(Vec2_32 *, s16);
extern "C" Vec2_32 func_02045fb8(Vec2_32 *, s32 *);
extern "C" Vec2_32 func_02045ff4(Vec2_32 *, s32 *);
extern "C" bool func_02045cd0(Vec2_32 *);
extern "C" void func_02045f14(Vec2_32 *, s32);
extern "C" s32 func_02043b6c(s32, s32);
extern "C" s32 FixedDiv(s32, s32);
extern "C" s32 func_ov130_02123120(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov128_020d2ac0(Card353 *self);

static inline s16 Clamp353(s16 value)
{
	if (value > 0x2000) {
		value = 0x2000;
	} else if (value < -0x2000) {
		value = -0x2000;
	}
	return value;
}

extern "C" void func_ov128_020d12e8()
{
	Unk_ov128_02105d94 *sparks = data_ov128_02105d94;
	for (s32 i = 0; i < 16; i++) {
		Unk_ov128_02105d94 *spark = &sparks[i];
		if (spark->_0e != 0) {
			if (spark->y > 0xb8000) {
				spark->y = 0xb8000;
			}
			if (spark->state == 0) {
				if (spark->timer != 0) {
					spark->timer--;
					if ((s16)spark->timer < 0) {
						spark->timer = 0;
					}
					spark->y += spark->speed;
					spark->speed += 0x100;
				} else {
					spark->timer = 64;
					spark->state++;
				}
			} else {
				if (spark->timer != 0) {
					spark->timer--;
					if ((s16)spark->timer < 0) {
						spark->timer = 0;
					}
				} else {
					spark->timer = 0;
					spark->_0e = 0;
					spark->_0f = 0;
				}
			}
		}
	}
}

extern "C" void func_ov128_020d13c8(s32 x, s32 y)
{
	for (s32 i = 0; i < 16; i++) {
		if (data_ov128_02105d94[i]._0e == 0) {
			data_ov128_02105d94[i]._0e = 1;
			data_ov128_02105d94[i]._0f = 1;
			data_ov128_02105d94[i].timer = 24;
			if (x < 0x14000) {
				x = 0x14000;
			} else if (x > 0xf0000) {
				x = 0xf0000;
			}
			data_ov128_02105d94[i].x = x;
			data_ov128_02105d94[i].y = y;
			data_ov128_02105d94[i].speed = 0x800;
			data_ov128_02105d94[i].state = 0;
			return;
		}
	}
}

extern "C" void func_ov128_020d1248()
{
	Unk_ov128_02105d94 *sparks = data_ov128_02105d94;
	for (s32 i = 0; i < 16; i++) {
		Unk_ov128_02105d94 *spark = &sparks[i];
		if (spark->_0f != 0) {
			s32 x = spark->x >> 12;
			s32 y = spark->y >> 12;
			func_ov127_02099e54(data_ov128_02103088[11], x - 16, y, 0);
			func_ov127_02099e54(data_ov128_02100dec[41], x, y, 0);
			func_ov127_02099e54(data_ov128_02100dec[40], x + 16, y, 0);
		}
	}
}

extern "C" void func_ov128_020d2188(void *data)
{
	Card353 *self = (Card353 *)data;
	if (self->state == data_ov128_020ff19c && self->_84 == 0) {
		if (self->_98 < 0 && (s16)(self->_98 + self->_9a) > 0) {
			func_ov130_021232a8(0x16b);
		} else if (self->_98 > 0 && (s16)(self->_98 + self->_9a) < 0) {
			func_ov130_021232a8(0x16a);
		}
	}
	self->_98 += self->_9a;
}

extern "C" void func_ov128_020d223c(void *data)
{
	Card353 *self = (Card353 *)data;
	if (self->_a6 != 0) {
		s32 step = 0x1000;
		if (self->_54 < 0xa00) {
			step >>= 2;
		}
		func_02043464(&self->_54, self->_58, step);
		Vec2_32 move(0, -self->_54);
		func_02045c28(&move, self->_8e[1]);
		self->pos[1].x += move.x;
		self->pos[1].y += move.y;
		if (self->_a7 != 0) {
			self->_a2--;
			if (self->_a2 == 0) {
				func_ov128_020d25b8((u8 *)self);
			}
		}
	}
	if (self->_80 != 0 && self->_84 == 0) {
		s32 fade = 0;
		if (self->_a7 != 0) {
			fade = 500;
		}
		self->_7c = func_ov130_02123120(self->_7c, 1, self->_80, 2, 0, fade, 0, 0);
	} else {
		self->_7c = 0;
	}
	if (self->state != NULL) {
		(self->*self->state)();
	}
	if (self->_a6 != 0) {
		func_ov128_020d2ac0(self);
	}
}

extern "C" void func_ov128_020d1e18(Card353 *self)
{
	func_02043464((s32 *)self->_5c, 0, 0x200);
	if (func_0204354c(&self->_8c, 0, 1)) {
		if (self->nextState == data_ov128_020ff1dc) {
			self->_a8 = 1;
			*(s32 *)self->_5c = 0x3000;
			self->_a7 = 0;
			self->_a9 = 0;
		}
	} else {
		Vec2_32 offset(0, -0x10000);
		func_020433f8(&self->_8e[0], (s16)(self->_8a - 0x1000), 0x400);
		func_02045c28(&offset, self->_8e[0]);
		{
			Vec2_32 next = func_02045ff4(&self->pos[1], &offset.x);
			self->pos[0].x = next.x;
			self->pos[0].y = next.y;
		}
		if (self->_8c & 16) {
			if (self->_8c < 56) {
				self->_a9 = 1;
			}
		} else {
			self->_a9 = 0;
		}
	}
}

extern "C" void func_ov128_020d2cfc(void *data)
{
	Card353 *self = (Card353 *)data;
	for (s32 i = 4; i >= 1; i--) {
		s32 j = i - 1;
		Vec2_32 delta = func_02045fb8(&self->pos[i], &self->pos[j].x);
		if (func_02045cd0(&delta)) {
			func_02045f14(&delta, self->_60[i] + i * 0x2000);
		}
		s16 angle = -func_02043b6c(delta.x, delta.y);
		s16 bend = 0;
		s16 diff = self->_8e[j] - angle;
		if (diff > 0x2000) {
			bend = diff - 0x2000;
			angle = self->_8e[j] - 0x2000;
		} else if (diff < -0x2000) {
			bend = diff + 0x2000;
			angle = self->_8e[j] + 0x2000;
		}
		func_02045c28(&delta, bend - (angle - self->_8e[i]));
		Vec2_32 next = func_02045fb8(&self->pos[i], &delta.x);
		self->pos[j].x = next.x;
		self->pos[j].y = next.y;
	}
	Vec2_32 offset(0, -0x10000);
	func_02045c28(&offset, self->_8e[0]);
	Vec2_32 head = func_02045ff4(&self->pos[1], &offset.x);
	self->pos[0].x = head.x;
	self->pos[0].y = head.y;
}

extern "C" void func_ov128_020d2ea4(Card353 *self)
{
	for (s32 i = 2; i < 5; i++) {
		s32 j = i - 1;
		Vec2_32 delta = func_02045fb8(&self->pos[i], &self->pos[j].x);
		if (func_02045cd0(&delta)) {
			func_02045f14(&delta, (i * 2 + 16) << 12);
		}
		s16 angle = -func_02043b6c(delta.x, delta.y);
		s16 bend = 0;
		s16 diff = self->_8e[j] - angle;
		if (diff > 0x2000) {
			bend = diff - 0x2000;
			angle = self->_8e[j] - 0x2000;
		} else if (diff < -0x2000) {
			bend = diff + 0x2000;
			angle = self->_8e[j] + 0x2000;
		}
		self->_8e[i] = angle;
		func_02045c28(&delta, bend - (angle - self->_8e[i]));
		Vec2_32 next = func_02045ff4(&self->pos[i - 1], &delta.x);
		self->pos[i].x = next.x;
		self->pos[i].y = next.y;
	}
	Vec2_32 offset(0, -0x10000);
	self->_8e[0] = self->_8e[1] + (s16)((self->_8e[1] - self->_8e[2]) >> 2);
	func_02045c28(&offset, self->_8e[0]);
	Vec2_32 head = func_02045ff4(&self->pos[1], &offset.x);
	self->pos[0].x = head.x;
	self->pos[0].y = head.y;
}

extern "C" void func_ov128_020d330c(Card353 *self)
{
	u8 walls = func_ov128_020d2a54((Unk_ov128_020d2a54 *)self);
	if (walls != 0) {
		s32 x = self->pos[1].x;
		s32 y = self->pos[1].y;
		s32 targetX = x;
		s32 targetY = y;
		if (walls | 3) {
			targetX = 0x80000;
		}
		if (walls | 12) {
			targetY = 0x60000;
		}
		s16 turn = func_02043b6c(targetX - x, -(targetY - y)) - self->_8e[0];
		turn = Clamp353(turn);
		self->_8a = self->_8e[1] + turn;
	} else {
		self->_8c--;
		if (self->_8c < 0) {
			self->_8c = ((func_0200e6a4() * 30) >> 12) + 60;
			s32 targetX = func_0200e6a4() << 8;
			s32 targetY = func_0200e6a4() * 192;
			s16 turn = func_02043b6c(targetX - self->pos[1].x, -(targetY - self->pos[1].y)) - self->_8e[0];
			turn = Clamp353(turn);
			self->_8a = self->_8e[1] + turn;
		}
	}
}

extern "C" void func_ov128_020d357c(Card353 *self, s32 index)
{
	self->_54 = 0xa00;
	self->_58 = 0xa00;
	s32 last = data_ov128_020ff194 - 1;
	s32 ratio = FixedDiv(index << 12, last << 12);
	s32 rest = FixedDiv((last - index) << 12, last << 12);
	s32 margin = (last - 2) * 8;
	Vec2_32 start(0, 0);
	start.y = (s32)(((s64)((40 - margin) << 12) * ratio + 0x800) >> 12) +
	          (s32)(((s64)((margin + 152) << 12) * rest + 0x800) >> 12);
	if (Wifi::random() & 0x8000000) {
		self->_8a = -0x4000;
		start.x = 0x80000;
		start.x += func_0200e6a4() << 7;
	} else {
		self->_8a = 0x4000;
		start.x = 0x80000;
		start.x -= func_0200e6a4() << 7;
	}
	for (s32 i = 0; i < 5; i++) {
		self->pos[i].x = start.x;
		self->pos[i].y = start.y;
		if (self->_8a < 0) {
			self->pos[i].x += i * 0x20000;
		} else {
			self->pos[i].x -= i * 0x20000;
		}
		self->_8e[i] = self->_8a;
	}
	func_ov128_020d2ea4(self);
	self->_7c = 0;
	self->_80 = 0x16f;
	self->state = data_ov128_020ff1cc;
	self->prevState = self->state;
}

extern "C" void func_ov128_020d45d0(Object353 *self, s32 arg0)
{
	if (arg0 == 1) {
		self->_064++;
		if ((u32)self->_064 > 0x270e) {
			self->_064 = 0x270e;
		}
	} else if (arg0 == 0x12) {
		self->_064 = 0;
		if ((u32)self->_064 > 0x270e) {
			self->_064 = 0x270e;
		}
		s32 value = data_ov128_02104384;
		if (value != 0) {
			*(s32 *)(value + 0xa8) = 0;
		}
		func_ov128_020b949c(self->_0a8);
		self->_2530 = 0x14;
	} else {
		s32 value2 = self->_064;
		s32 value3 = data_ov128_02104384;
		if (value3 != 0) {
			*(s32 *)(value3 + 0xa8) = value2;
		}
		self->_2530 = 0x14;
	}
	func_ov128_020d1484();
	func_ov128_020d1230();
	func_ov128_020d4450(self);
}

extern "C" void func_ov128_020d3f00(Object353 *self)
{
	self->_252c--;
	s32 value = self->_252c;
	if (value == 0) {
		if (self->_2f50 != 0) {
			func_ov128_020ba26c(1);
			self->func_ov128_020d3ee0();
		} else {
			*(s32 *)(self->_2f4c + 0x84) = 1;
			func_ov128_020ba26c(0x12);
			self->func_ov128_020d3eb4();
		}
		self->blinking = 0;
		return;
	}
	if (self->_2f50 != 0) {
		if (value == 0x5a) {
			func_ov128_020d2504((Card353 *)self->_2f4c);
			return;
		}
		return;
	}
	if (value == 0x8a) {
		func_ov128_020d241c((Card353 *)self->_2f4c);
		return;
	}
}
