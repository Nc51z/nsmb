#include "Object356.hpp"

extern s32 data_ov128_0210658c;
extern s32 data_ov128_02106590;
extern "C" void func_ov130_02123270(s32, s32);

void Unk_ov128_020f4730::func_ov128_020f4730()
{
	if (this->_01c == 1) {
		this->_01c = 3;
		data_ov128_0210658c++;
		func_ov130_02123270(0xcd, this->_004);
		this->_084 = 0x14;
	} else if (this->_01c == 4) {
		this->_01c = 6;
		data_ov128_02106590++;
		if (data_ov128_02106590 < 0xa) {
			func_ov130_02123270(0xce, this->_004);
		} else if (data_ov128_02106590 < 0x14) {
			func_ov130_02123270(0xcf, this->_004);
		} else if (data_ov128_02106590 < 0x1e) {
			func_ov130_02123270(0xd0, this->_004);
		} else {
			func_ov130_02123270(0xd1, this->_004);
			data_ov128_02106590 = 0;
		}
		this->_084 = 0x14;
	}
}

void *Object356::create()
{
	return new Object356();
}

// 0x02100938
ObjectProfile Object356_Profile = { Object356::create, 356, 356 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov128_0210091c;
extern Unk_Leaf::Func data_ov128_021008ec;
extern Unk_Leaf::Func data_ov128_02100904;

extern "C" void func_ov128_020f34c4(u8 *self)
{
	*(s32 *)(self + 0x3c54) = 0x2c;
	*(Unk_Leaf::Func *)(self + 0x3c60) = data_ov128_0210091c;
}

extern "C" void func_ov128_020f3560(u8 *self)
{
	*(u8 *)(self + 0xb2) = 0;
	*(Unk_Leaf::Func *)(self + 0x3c60) = data_ov128_021008ec;
	*(s32 *)(self + 0x3c50) = 0x3c;
}

extern "C" void func_ov128_020f39bc(u8 *self)
{
	*(s32 *)(self + 0x3c4c) = 0x708;
	*(Unk_Leaf::Func *)(self + 0x3c60) = data_ov128_02100904;
}

extern "C" void func_ov128_020f43c0(u8 *self, s32 a1)
{
	*(s32 *)(self + 0x6b8) = a1;
}

Unk_ov128_020f553c::~Unk_ov128_020f553c()
{
}

class Unk_State356;
typedef void (Unk_State356::*Unk_State356Func)();
#define STATE(offset) (*(Unk_State356Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State356Func data_ov128_0210090c;
extern Unk_State356Func data_ov128_02100924;
extern "C" void func_ov128_020f4f64(void *);
extern "C" void func_ov129_020b949c(s32);
extern "C" void func_ov129_020ba26c(s32);
struct Unk_Target356;
extern "C" bool func_ov128_020f4858(Unk_Target356 *, s32);
extern "C" void func_ov127_02099f14(void *, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov127_02099ea8(void *, s32, s32, s32, s32);
extern "C" s32 func_02045e10(Vec2_32 *);
extern "C" bool func_02045cd0(Vec2_32 *);
extern "C" void func_02045f14(Vec2_32 *, s32);
extern s16 _FixedSinCosTbl[];
extern void *data_ov127_020b4a60[];
extern void *data_ov127_020b4aa4[];
extern void *data_ov127_020b4a70[];
extern Unk_State356Func data_ov128_021008e4;
extern Unk_State356Func data_ov128_021008f4;

static inline u32 Random356(u32 max)
{
	return (((Wifi::random() >> 16) & 0x7fff) * max) >> 15;
}

static inline s32 Mul356(s32 a, s32 b)
{
	return (s32)(((s64)a * b + 0x800) >> 12);
}

static inline u16 RandomAngle356()
{
	return (u16)Random356(0x10000);
}

struct Particles356 {
	Vec2_32 pos[40]; // 0x000
	Vec2_32 vel[40]; // 0x1e0
	s32 count[40];   // 0x3c0
	s32 sprite[40];  // 0x460
	u8 active[40];   // 0x500
	u16 angle[40];   // 0x528
};

struct Drops356 {
	Vec2_32 pos[40];    // 0x000
	Vec2_32 target[40]; // 0x1e0
	Vec2_32 vel[40];    // 0x3c0
	s32 index[40];      // 0x5a0
	u8 active[40];      // 0x640
	u8 landed[40];      // 0x668
	u8 once[40];        // 0x690
	s32 x;              // 0x6b8
	s32 count;          // 0x6bc
	Particles356 particles; // 0x6c0
};

extern "C" void func_ov128_020f40b4(Particles356 *self)
{
	for (s32 i = 0; i < 40; i++) {
		if (self->active[i] != 0) {
			func_ov127_02099f14(data_ov127_020b4a60[self->sprite[i]], self->pos[i].x >> 12, self->pos[i].y >> 12, -1, 0,
			                    0x1000, self->angle[i]);
		}
	}
}

extern "C" void func_ov128_020f4140(Particles356 *self)
{
	for (s32 i = 0; i < 40; i++) {
		if (self->active[i] != 0) {
			self->pos[i].x += self->vel[i].x;
			self->pos[i].y += self->vel[i].y;
			s32 length = func_02045e10(&self->vel[i]);
			length = length * 6 / 8;
			if (func_02045cd0(&self->vel[i])) {
				func_02045f14(&self->vel[i], length);
			}
			self->count[i]++;
			if (self->count[i] >= 15) {
				self->active[i] = 0;
				self->count[i] = 0;
			}
		}
	}
}

extern "C" void func_ov128_020f4200(Particles356 *self, Vec2_32 *pos)
{
	for (s32 j = 0; j < 8; j++) {
		for (s32 i = 0; i < 40; i++) {
			if (self->active[i] != 1) {
				self->pos[i].x = pos->x;
				self->pos[i].y = pos->y;
				u16 a = RandomAngle356();
				u16 b = RandomAngle356();
				s32 speed = _FixedSinCosTbl[(b >> 4) * 2 + 1];
				self->vel[i].x = Mul356(speed, Mul356(_FixedSinCosTbl[(a >> 4) * 2 + 1], 0x4000));
				self->vel[i].y = Mul356(speed, Mul356(_FixedSinCosTbl[(a >> 4) * 2], 0x2000));
				self->active[i] = 1;
				self->count[i] = 0;
				self->angle[i] = Random356(0x10000);
				self->sprite[i] = Random356(4);
				break;
			}
		}
	}
}

extern "C" void func_ov128_020f43c8(Drops356 *self)
{
	s32 y;
	self->count++;
	s32 n = self->count;
	if (n <= 5) {
		y = (176 - n * 9) << 12;
	} else if (n <= 15) {
		y = (176 - ((n - 5) / 2 + 5) * 9) << 12;
	} else if (n <= 30) {
		y = (176 - ((n - 15) / 3 + 10) * 9) << 12;
	} else {
		y = 0xfff790b0;
	}
	n--;
	for (s32 i = 0; i < 40; i++) {
		if (self->active[i] != 1) {
			if (i > 30 || i == n) {
				self->pos[i].x = self->x;
				self->pos[i].y = -0x20000;
				self->target[i].x = self->x;
				self->target[i].y = y;
				self->vel[i].x = 0;
				self->vel[i].y = 0;
				self->active[i] = 1;
				self->once[i] = 0;
				self->index[i] = self->count;
				if (self->count <= 5) {
					return;
				}
				if (self->count <= 15) {
					if ((self->count - 5) % 2) {
						self->once[i] = 1;
					}
				} else if (self->count <= 30) {
					if ((self->count - 15) % 3) {
						self->once[i] = 1;
					}
				} else {
					self->once[i] = 1;
				}
				return;
			}
		}
	}
}

extern "C" void func_ov128_020f454c(Drops356 *self)
{
	func_ov128_020f40b4(&self->particles);
	for (s32 i = 39; i >= 0; i--) {
		if (self->active[i] != 0) {
			func_ov127_02099ea8(data_ov127_020b4aa4[i % 4], self->pos[i].x >> 12, self->pos[i].y >> 12, -1, -1);
		}
	}
	if (self->count > 0) {
		func_ov127_02099ea8(data_ov127_020b4a70[0], self->target[0].x >> 12, self->target[0].y >> 12, -1, -1);
	}
}

extern "C" void func_ov128_020f45fc(Drops356 *self)
{
	func_ov128_020f4140(&self->particles);
	for (s32 i = 0; i < 40; i++) {
		if (self->active[i] != 0 && self->landed[i] != 1) {
			self->vel[i].y += 0x200;
			self->pos[i].x += self->vel[i].x;
			self->pos[i].y += self->vel[i].y;
			if (self->pos[i].y >= self->target[i].y) {
				self->vel[i].x = 0;
				self->vel[i].y = 0;
				self->pos[i].y = self->target[i].y;
				self->landed[i] = 1;
				func_ov128_020f4200(&self->particles, &self->pos[i]);
				if (self->once[i] == 1) {
					self->active[i] = 0;
					self->landed[i] = 0;
					self->once[i] = 0;
				}
			}
		}
	}
}

struct Unk_ov128_020f33dc_Item {
	u8 _00[0x8c];
};

struct Unk_ov128_020f33dc_View {
	u8 _0000[0x2520];
	Unk_ov128_020f33dc_Item items[20]; // 0x2520
	u8 _3010[0x3c4c - 0x3010];
	s32 _3c4c; // 0x3c4c
	s32 _3c50; // 0x3c50
	s32 _3c54; // 0x3c54
	s32 _3c58; // 0x3c58
	s32 _3c5c; // 0x3c5c
	Unk_State356Func state; // 0x3c60
};

struct Unk_ov128_020f4398 {
	u8 _000[0x3c0];
	s32 _3c0[40]; // 0x3c0
	u8 _460[0xa0];
	u8 _500[40]; // 0x500
};

extern "C" void func_ov128_020f33dc(u8 *self)
{
	Unk_ov128_020f33dc_View *view = (Unk_ov128_020f33dc_View *)self;
	for (s32 i = 0; i < 20; i++) {
		func_ov128_020f4f64(&view->items[i]);
	}
}

extern "C" void func_ov128_020f3414(u8 *self)
{
	Unk_ov128_020f33dc_View *view = (Unk_ov128_020f33dc_View *)self;
	view->state = data_ov128_02100924;
	func_ov129_020b949c(view->_3c58);
	if (view->_3c58 >= view->_3c5c) {
		view->_3c5c = view->_3c58;
	}
	func_ov129_020ba26c(16);
}

extern "C" void func_ov128_020f3aa4(u8 *self)
{
	if (self[0xb3] == 0) {
		self[0xb2] = 1;
		self[0xb3] = 1;
		FIELD(u16, 0xb0) = 0;
	}
	STATE(0x3c60) = data_ov128_0210090c;
	FIELD(s32, 0x3c48) = 241;
}

extern "C" void func_ov128_020f4398(Unk_ov128_020f4398 *self)
{
	for (s32 i = 0; i < 40; i++) {
		self->_500[i] = 0;
		self->_3c0[i] = 0;
	}
}

extern "C" s32 func_ov128_020f4808(u8 *self, s32 arg1)
{
	if (FIELD(s32, 0x1c) != 4) {
		return 0;
	}
	return func_ov128_020f4858((Unk_Target356 *)self, arg1);
}

extern "C" s32 func_ov128_020f4830(u8 *self, s32 arg1)
{
	if (FIELD(s32, 0x1c) != 1) {
		return 0;
	}
	return func_ov128_020f4858((Unk_Target356 *)self, arg1);
}

class Unk_State356;
typedef void (Unk_State356::*Unk_State356Func)();
#define STATE(offset) (*(Unk_State356Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

struct Unk_State356_View_3c60 {
	u8 _0[0x3c60];
	Unk_State356Func state; // 0x3c60
};

extern "C" bool func_ov128_020f3dd8(u8 *self)
{
	Unk_State356_View_3c60 *view = (Unk_State356_View_3c60 *)self;
	if (view->state != NULL) {
		(((Unk_State356 *)self)->*view->state)();
	}
	func_ov128_020f45fc((Drops356 *)(self + 0x3010));
	return true;
}

extern "C" void func_ov128_020f3460(u8 *self)
{
	Unk_ov128_020f33dc_View *view = (Unk_ov128_020f33dc_View *)self;
	if (view->_3c54 > 0) {
		view->_3c54--;
	} else {
		view->state = data_ov128_021008f4;
	}
	for (s32 i = 0; i < 20; i++) {
		func_ov128_020f4f64(&view->items[i]);
	}
}

extern "C" void func_ov128_020f34ec(u8 *self)
{
	Unk_ov128_020f33dc_View *view = (Unk_ov128_020f33dc_View *)self;
	view->_3c50--;
	if (view->_3c50 <= 0) {
		view->state = data_ov128_021008e4;
		view->_3c4c = -1;
	}
	for (s32 i = 0; i < 20; i++) {
		func_ov128_020f4f64(&view->items[i]);
	}
}

struct Unk_Target356 {
	u8 _000[0x4];
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _0c[0x4];
	s32 _10; // 0x10
	s32 _14; // 0x14
	s32 _18; // 0x18
	s32 _1c; // 0x1c
	Vec2_32 _20a[3]; // 0x20
	Vec2_32 _44[3]; // 0x44
	s32 _68; // 0x68
	Vec2_32 _6c; // 0x6c
	s32 _78; // 0x78
	s32 _7c; // 0x7c
	s32 _80; // 0x80
	s32 _84; // 0x84
	u8 _88; // 0x88
};

extern "C" bool func_ov128_020f518c(Unk_Target356 *self, s32 type)
{
	if (type != 0 && self->_1c != 0) {
		return false;
	}
	self->_88 = 0;
	if (type == 2) {
		self->_1c = 1;
		self->_88 = 1;
	} else if (type == 5) {
		self->_1c = 4;
		self->_88 = 1;
	} else {
		self->_1c = type;
	}
	if (self->_1c == 1 || self->_1c == 4) {
		self->_14 = 0x20000;
		self->_18 = 0;
	}
	return true;
}

static inline bool Touching356(s32 index)
{
	bool touching = false;
	if (data_0208b4c8[index].pressed != 0) {
		if (data_0208b4c8[index].triggered != 0) {
			touching = true;
		}
	}
	return touching;
}

extern "C" bool func_ov128_020f4858(Unk_Target356 *self, s32 index)
{
	if (!Touching356(index)) {
		return false;
	}
	if (self->_14 >= 0x18000) {
		return false;
	}
	TouchState *touch = &data_0208b4c8[index];
	s32 x = touch->x - (self->_04 >> 12);
	s32 y = touch->y - (self->_08 >> 12);
	return x * x + y * y <= 0x100;
}

extern "C" void func_ov128_020f46cc(Drops356 *self)
{
	func_ov128_020f4398((Unk_ov128_020f4398 *)&self->particles);
	for (s32 i = 0; i < 40; i++) {
		self->pos[i].x = 0;
		self->pos[i].y = 0;
		self->target[i].x = 0;
		self->target[i].y = 0;
		self->vel[i].x = 0;
		self->vel[i].y = 0;
		self->active[i] = 0;
		self->landed[i] = 0;
		self->once[i] = 0;
		self->index[i] = 0;
	}
	self->count = 0;
}

extern "C" void func_ov128_020f53c0(Unk_Target356 *self, Vec2_32 *pos)
{
	self->_04 = pos->x;
	self->_08 = pos->y;
	self->_10 = 0;
	self->_14 = 0x20000;
	self->_1c = 0;
	self->_18 = 0;
	for (s32 i = 0; i < 3; i++) {
		self->_20a[i].x = 0;
		self->_20a[i].y = 0;
		self->_44[i].x = 0;
		self->_44[i].y = 0;
	}
	self->_68 = 0;
	self->_6c.x = 0;
	self->_6c.y = 0;
	self->_78 = 0;
	self->_7c = 0;
	self->_80 = 0;
	self->_84 = 0;
	self->_88 = 0;
}

struct Drops356;
extern "C" void func_ov128_020baeb4(s32, s32);
extern "C" void func_ov128_020bae54(s32);
extern "C" void func_ov128_020b8cac(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov128_020f3c24(void *);
extern "C" void func_ov128_020f48e4(void *);

extern "C" void func_ov128_020f3cec(u8 *self)
{
	s32 frames = *(s32 *)(self + 0x3c48);
	if (frames > 240) {
		return;
	}
	if (frames <= 60) {
		return;
	}
	s32 index = frames / 60;
	if (index >= 4) {
		index = 3;
	}
	func_ov128_020b8cac(0x80, 0x60, index, -1, -1, 0x800, 0);
}

extern "C" bool func_ov128_020f3d64(u8 *self)
{
	func_ov128_020baeb4(*(s32 *)(self + 0x3c58), 6);
	func_ov128_020bae54(*(s32 *)(self + 0x3c5c));
	func_ov128_020f3cec(self);
	func_ov128_020f3c24(self);
	for (s32 i = 0; i < 20; i++) {
		func_ov128_020f48e4(self + 0x2520 + i * 0x8c);
	}
	func_ov128_020f454c((Drops356 *)(self + 0x3010));
	return true;
}
