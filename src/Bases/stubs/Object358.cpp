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

extern "C" bool func_ov129_020c0428(s32, s32);
extern "C" void func_ov129_020c029c(s16, s32);

extern "C" void func_ov129_020e0ea0(Unk_ov129_02119958 *self)
{
	if (func_0204354c(&self->timer, 0, 1)) {
		func_ov129_020c0428(*(s16 *)((u8 *)self + 0x20), 1);
		func_ov129_020c029c(*(s16 *)((u8 *)self + 0x20), 4);
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->active = 0;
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

extern "C" s32 func_0200e6a4();

class Card358 {
public:
	typedef void (Card358::*State)();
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

extern "C" void func_ov129_020e266c(Card358 *self);
extern "C" void func_ov129_020e28b0(Card358 *self, s32 index);
extern "C" void func_ov129_020e2bfc(Card358 *self, s32 index);
extern "C" void func_ov129_020e2d44(Card358 *self, s32 index);
extern "C" void func_ov129_020e2f20(Card358 *self, s32 index);
extern "C" bool func_0204354c(s16 *value, s16 target, s16 step);
extern Card358::State data_ov129_02119d8c;
extern Card358::State data_ov129_02119d84;
extern Card358::State data_ov129_02119d94;
extern Card358::State data_ov129_02119d6c;
extern Card358::State data_ov129_02119e04;
extern Card358::State data_ov129_02119e14;
extern Card358::State data_ov129_02119d64;
extern Card358::State data_ov129_02119d5c;
extern Card358::State data_ov129_02119d54;
extern Card358::State data_ov129_02119d4c;
extern s16 data_ov129_02121ee4;
extern u16 data_ov129_02121eec[];
extern u16 data_ov129_02121ee0;
extern u16 data_ov129_02121ef4[];
extern s16 data_ov129_02121ee8;

static inline void Grow358(Card358 *self)
{
	self->_74++;
	for (s32 i = 0; i < 5; i++) {
		if (self->_74 > (5 - i) * 3) {
			func_020437a4(&self->_60[i], 0x9800, 0x400, 0x200 + i * 0x140);
		}
	}
	func_ov129_020e24c4(self);
}

extern "C" void func_ov129_020e1798(Card358 *self)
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
		Grow358(self);
	}
}

extern "C" void func_ov129_020e1d2c(Card358 *self)
{
	if (self->state == data_ov129_02119d94) {
		self->_a7 = 0;
		self->_8c = 0x60;
		if (self->_84 == 0) {
			func_ov130_021232a8(364);
		}
		self->state = data_ov129_02119d6c;
	} else {
		if (self->state != data_ov129_02119e04) {
			self->_a4 = 49;
			self->nextState = self->prevState;
			func_ov130_021232a8(368);
		}
		self->_74 = 0;
		self->state = data_ov129_02119e14;
	}
}

extern "C" void func_ov129_020e1e14(Card358 *self)
{
	if (self->state == data_ov129_02119d64) {
		self->_a7 = 0;
		self->_8c = 0x60;
		if (self->_84 == 0) {
			func_ov130_021232a8(364);
		}
		self->state = data_ov129_02119d5c;
	} else {
		self->_a9 = 5;
		self->_74 = 0;
		self->nextState = self->prevState;
		self->state = data_ov129_02119d54;
	}
}

extern "C" s32 func_ov129_020e1ef4(Card358 *self)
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
	} else if (self->state == data_ov129_02119d8c || self->state == data_ov129_02119d84) {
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

extern "C" u32 func_ov129_020e2030(s32 index, s32 mask)
{
	bool found = false;
	for (s32 i = 0; i < data_ov129_02121ee4; i++) {
		if (index == data_ov129_02121eec[i]) {
			found = true;
			break;
		}
	}
	u32 value = (u16)(Wifi::random() & mask);
	if (found) {
				value = data_ov129_02121ee0 | (u16)(value & 0xf0);
	}
	for (s32 i = 0; i < index; i++) {
		if (value == data_ov129_02121ef4[i]) {
			value = (u16)(Wifi::random() & mask);
			if (found) {
								value = data_ov129_02121ee0 | (u16)(value & 0xf0);
			}
			i = -1;
		}
	}
	data_ov129_02121ef4[index] = value;
	return value;
}

extern "C" void func_ov129_020e2124(s32 count)
{
	data_ov129_02121ee0 = Wifi::random() & 15;
	data_ov129_02121ee4 = count;
	for (s32 i = 0; i < count; i++) {
		s32 range = data_ov129_02119d38;
		data_ov129_02121eec[i] = (range * func_0200e6a4()) >> 12;
		for (s32 j = 0; j < i;) {
			if (data_ov129_02121eec[j] != data_ov129_02121eec[i]) {
				j++;
			} else {
				s32 max = data_ov129_02119d38;
				data_ov129_02121eec[i] = (max * func_0200e6a4()) >> 12;
				j = 0;
			}
		}
	}
}

extern "C" void func_ov129_020e2bfc(Card358 *self, s32 index)
{
	self->_54 = 0xa00;
	self->_58 = 0xa00;
	for (s32 i = 0; i < 5; i++) {
		self->pos[i].x = func_0200e6a4() << 8;
		self->pos[i].y = func_0200e6a4() * 192;
		self->_8e[i] = Wifi::random() >> 16;
	}
	self->_8a = (self->_8e[0] + self->_8e[1]) >> 1;
	func_ov129_020e221c((Unk_ov129_e_020d2a54 *)self);
	func_ov129_020e266c(self);
	self->_8c = 30;
	self->_7c = 0;
	self->_80 = 0x16f;
	self->state = data_ov129_02119d4c;
	self->prevState = self->state;
}

extern "C" void func_ov129_020e3164(Card358 *self, s32 index, s32 arg2)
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
	self->_88 = func_ov129_020e2030(index, 0xff);
	switch (data_ov129_02121ee8) {
	case 0:
		func_ov129_020e2f20(self, index);
		break;
	case 1:
		func_ov129_020e2d44(self, index);
		break;
	case 2:
		func_ov129_020e2bfc(self, index);
		break;
	case 3:
	default:
		func_ov129_020e28b0(self, index);
		break;
	}
}

extern Card358::State data_ov129_02119d3c;
extern Card358::State data_ov129_02119d74;
extern Card358::State data_ov129_02119da4;
extern "C" void func_02045c28(Vec2_32 *, s16);
extern "C" Vec2_32 func_02045fb8(Vec2_32 *, s32 *);
extern "C" Vec2_32 func_02045ff4(Vec2_32 *, s32 *);
extern "C" bool func_02045cd0(Vec2_32 *);
extern "C" void func_02045f14(Vec2_32 *, s32);
extern "C" s32 func_02043b6c(s32, s32);
extern "C" s32 FixedDiv(s32, s32);
extern "C" s32 func_ov130_02123120(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov129_020e2288(Card358 *self);

static inline s16 Clamp358(s16 value)
{
	if (value > 0x2000) {
		value = 0x2000;
	} else if (value < -0x2000) {
		value = -0x2000;
	}
	return value;
}

extern "C" void func_ov129_020e1a98(void *data)
{
	Card358 *self = (Card358 *)data;
	if (self->state == data_ov129_02119d3c && self->_84 == 0) {
		if (self->_98 < 0 && (s16)(self->_98 + self->_9a) > 0) {
			func_ov130_021232a8(0x16b);
		} else if (self->_98 > 0 && (s16)(self->_98 + self->_9a) < 0) {
			func_ov130_021232a8(0x16a);
		}
	}
	self->_98 += self->_9a;
}

extern "C" void func_ov129_020e1b4c(void *data)
{
	Card358 *self = (Card358 *)data;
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
				func_ov129_020e1ec8((u8 *)self);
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
		func_ov129_020e2288(self);
	}
}

extern "C" void func_ov129_020e18a4(Card358 *self)
{
	func_02043464((s32 *)self->_5c, 0, 0x200);
	if (func_0204354c(&self->_8c, 0, 1)) {
		if (self->nextState == data_ov129_02119d74) {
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

extern "C" void func_ov129_020e24c4(void *data)
{
	Card358 *self = (Card358 *)data;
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

extern "C" void func_ov129_020e266c(Card358 *self)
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

extern "C" void func_ov129_020e2ad4(Card358 *self)
{
	u8 walls = func_ov129_020e221c((Unk_ov129_e_020d2a54 *)self);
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
		turn = Clamp358(turn);
		self->_8a = self->_8e[1] + turn;
	} else {
		self->_8c--;
		if (self->_8c < 0) {
			self->_8c = ((func_0200e6a4() * 30) >> 12) + 60;
			s32 targetX = func_0200e6a4() << 8;
			s32 targetY = func_0200e6a4() * 192;
			s16 turn = func_02043b6c(targetX - self->pos[1].x, -(targetY - self->pos[1].y)) - self->_8e[0];
			turn = Clamp358(turn);
			self->_8a = self->_8e[1] + turn;
		}
	}
}

extern "C" void func_ov129_020e2d44(Card358 *self, s32 index)
{
	self->_54 = 0xa00;
	self->_58 = 0xa00;
	s32 last = data_ov129_02119d38 - 1;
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
	func_ov129_020e266c(self);
	self->_7c = 0;
	self->_80 = 0x16f;
	self->state = data_ov129_02119da4;
	self->prevState = self->state;
}

extern s32 data_ov129_02119d38;
extern Object358::StateFunc data_ov129_02119de4;
extern "C" s32 func_0200e6a4();

extern "C" s32 func_ov129_020e21e8()
{
	s32 result = 3;
	s32 value = func_0200e6a4();
	if (value < 0x200) {
		result = 0;
	} else if (value < 0x400) {
		result = 1;
	} else if (value < 0xa00) {
		result = 2;
	}
	return result;
}

void Object358::func_ov129_020e36a4()
{
	for (s32 i = 0; i < data_ov129_02119d38; i++) {
		*((u8 *)this + 0x18e + i * 0xac) = 0;
	}
	if (this->_b00 != 0) {
		this->_0cc = 180;
	} else {
		this->_0cc = 228;
	}
	this->_0c0 = data_ov129_02119de4;
}
