#include "Object377.hpp"

extern s32 data_ov129_021220f8;
extern "C" void func_ov130_02123270(s32, s32);

void Unk_ov129_020ed778::func_ov129_020ed778()
{
	if (this->_01c == 1) {
		this->_01c = 3;
		func_ov130_02123270(0xcd, this->_004);
		this->_084 = 0x14;
	} else if (this->_01c == 4) {
		this->_01c = 6;
		data_ov129_021220f8++;
		if (data_ov129_021220f8 < 0xa) {
			func_ov130_02123270(0xce, this->_004);
		} else if (data_ov129_021220f8 < 0x14) {
			func_ov130_02123270(0xcf, this->_004);
		} else if (data_ov129_021220f8 < 0x1e) {
			func_ov130_02123270(0xd0, this->_004);
		} else {
			func_ov130_02123270(0xd1, this->_004);
			data_ov129_021220f8 = 0;
		}
		this->_084 = 0x14;
	}
}

void *Object377::create()
{
	return new Object377();
}

// 0x0211a6a0
ObjectProfile Object377_Profile = { Object377::create, 377, 377 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_0211a64c;
extern Unk_Leaf::Func data_ov129_0211a67c;

extern "C" void func_ov129_020ec8b8(u8 *self)
{
	*(s32 *)(self + 0x3d90) = 0x708;
	*(Unk_Leaf::Func *)(self + 0x3d9c) = data_ov129_0211a64c;
}

extern "C" void func_ov129_020ec9a0(u8 *self)
{
	*(Unk_Leaf::Func *)(self + 0x3d9c) = data_ov129_0211a67c;
	*(s32 *)(self + 0x3d8c) = 0xf1;
}

extern "C" void func_ov129_020ed408(u8 *self, s32 a1)
{
	*(s32 *)(self + 0x6b8) = a1;
}

Unk_ov129_020ee778::~Unk_ov129_020ee778()
{
}

Unk_ov129_020ee6cc::~Unk_ov129_020ee6cc()
{
}

typedef void (Object377::*Unk_ov129_020ec3e4_State)();

extern "C" void func_ov127_02099f14(void *, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov127_02099ea8(void *, s32, s32, s32, s32);
extern "C" s32 func_02045e10(Vec2_32 *);
extern "C" bool func_02045cd0(Vec2_32 *);
extern "C" void func_02045f14(Vec2_32 *, s32);
extern s16 _FixedSinCosTbl[];
extern void *data_ov127_020b4a60[];
extern void *data_ov127_020b4aa4[];
extern void *data_ov127_020b4a70[];

static inline u32 Random377(u32 max)
{
	return (((Wifi::random() >> 16) & 0x7fff) * max) >> 15;
}

static inline s32 Mul377(s32 a, s32 b)
{
	return (s32)(((s64)a * b + 0x800) >> 12);
}

static inline u16 RandomAngle377()
{
	return (u16)Random377(0x10000);
}

struct Particles377 {
	Vec2_32 pos[40]; // 0x000
	Vec2_32 vel[40]; // 0x1e0
	s32 count[40];   // 0x3c0
	s32 sprite[40];  // 0x460
	u8 active[40];   // 0x500
	u16 angle[40];   // 0x528
};

struct Unk_ov129_020ed2bc;
extern "C" void func_ov129_020ed2bc(Unk_ov129_020ed2bc *self);

struct Drops377 {
	Vec2_32 pos[40];    // 0x000
	Vec2_32 target[40]; // 0x1e0
	Vec2_32 vel[40];    // 0x3c0
	s32 index[40];      // 0x5a0
	u8 active[40];      // 0x640
	u8 landed[40];      // 0x668
	u8 once[40];        // 0x690
	s32 x;              // 0x6b8
	s32 count;          // 0x6bc
	Particles377 particles; // 0x6c0
};

struct Unk_Target377 {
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

extern "C" void func_ov129_020ecfd8(Particles377 *self)
{
	for (s32 i = 0; i < 40; i++) {
		if (self->active[i] != 0) {
			func_ov127_02099f14(data_ov127_020b4a60[self->sprite[i]], self->pos[i].x >> 12, self->pos[i].y >> 12, -1, 0,
			                    0x1000, self->angle[i]);
		}
	}
}

extern "C" void func_ov129_020ed064(Particles377 *self)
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

extern "C" void func_ov129_020ed124(Particles377 *self, Vec2_32 *pos)
{
	for (s32 j = 0; j < 8; j++) {
		for (s32 i = 0; i < 40; i++) {
			if (self->active[i] != 1) {
				self->pos[i].x = pos->x;
				self->pos[i].y = pos->y;
				u16 a = RandomAngle377();
				u16 b = RandomAngle377();
				s32 speed = _FixedSinCosTbl[(b >> 4) * 2 + 1];
				self->vel[i].x = Mul377(speed, Mul377(_FixedSinCosTbl[(a >> 4) * 2 + 1], 0x4000));
				self->vel[i].y = Mul377(speed, Mul377(_FixedSinCosTbl[(a >> 4) * 2], 0x2000));
				self->active[i] = 1;
				self->count[i] = 0;
				self->angle[i] = Random377(0x10000);
				self->sprite[i] = Random377(4);
				break;
			}
		}
	}
}

extern "C" void func_ov128_020f43c8(Drops377 *self)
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

extern "C" void func_ov129_020ed410(Drops377 *self)
{
	s32 y;
	self->count++;
	s32 n = self->count;
	if (n <= 5) {
		y = (152 - n * 9) << 12;
	} else if (n <= 15) {
		y = (152 - ((n - 5) / 2 + 5) * 9) << 12;
	} else if (n <= 30) {
		y = (152 - ((n - 15) / 3 + 10) * 9) << 12;
	} else {
		y = 0xfff79098;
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

extern "C" void func_ov129_020ed594(Drops377 *self)
{
	func_ov129_020ecfd8(&self->particles);
	for (s32 i = 39; i >= 0; i--) {
		if (self->active[i] != 0) {
			func_ov127_02099ea8(data_ov127_020b4aa4[i % 4], self->pos[i].x >> 12, self->pos[i].y >> 12, -1, -1);
		}
	}
	if (self->count > 0) {
		func_ov127_02099ea8(data_ov127_020b4a70[0], self->target[0].x >> 12, self->target[0].y >> 12, -1, -1);
	}
}

extern "C" void func_ov129_020ed644(Drops377 *self)
{
	func_ov129_020ed064(&self->particles);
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
				func_ov129_020ed124(&self->particles, &self->pos[i]);
				if (self->once[i] == 1) {
					self->active[i] = 0;
					self->landed[i] = 0;
					self->once[i] = 0;
				}
			}
		}
	}
}

static inline bool Touching377(s32 index)
{
	bool touching = false;
	if (data_0208b4c8[index].pressed != 0) {
		if (data_0208b4c8[index].triggered != 0) {
			touching = true;
		}
	}
	return touching;
}

extern "C" bool func_ov129_020ed88c(Unk_Target377 *self, s32 index)
{
	if (!Touching377(index)) {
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

extern "C" void func_ov129_020ed714(Drops377 *self)
{
	func_ov129_020ed2bc((Unk_ov129_020ed2bc *)&self->particles);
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

extern "C" void func_ov129_020ee5c4(Unk_Target377 *self, Vec2_32 *pos)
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

struct Unk_ov129_020ec3e4_View {
	u8 _0000[0xc0];
	Unk_ov129_020c0bdc _0c0; // 0x00c0
	Unk_ov129_020ee778 _1bc[20]; // 0x01bc
	Unk_ov129_020ee6cc _cac[4]; // 0x0cac
	s32 _3d8c; // 0x3d8c
	s32 _3d90; // 0x3d90
	s32 _3d94; // 0x3d94
	s32 _3d98; // 0x3d98
	Unk_ov129_020ec3e4_State state; // 0x3d9c
};

extern Unk_ov129_020ec3e4_State data_ov129_0211a644;
extern Unk_ov129_020ec3e4_State data_ov129_0211a654;
extern Unk_ov129_020ec3e4_State data_ov129_0211a65c;
extern Unk_ov129_020ec3e4_State data_ov129_0211a66c;
extern Unk_ov129_020ec3e4_State data_ov129_0211a68c;
extern u8 *data_02088854;

extern "C" void func_ov129_020ee0fc(void *);
extern "C" s32 func_ov129_020bfab8(void *);
extern "C" void func_ov129_020b91cc(s32);
extern "C" s32 func_02046c28();
extern "C" s32 func_ov129_020c033c(s32);
extern "C" void func_ov129_020c0160(void *, s32);
extern "C" void func_ov130_02122d50();
extern "C" void func_ov129_020c06dc(void *);
extern "C" void func_ov129_020ecc08(void *);
extern "C" void func_ov129_020ecb38(void *);
extern "C" void func_ov129_020ed918(void *);
extern "C" void func_ov129_020c0afc(void *);
extern "C" void func_ov129_020ed318(void *);
extern "C" void func_ov129_020ed368(void *);

extern "C" void func_ov129_020ec3e4(Unk_ov129_020ec3e4_View *self)
{
	for (s32 i = 0; i < 20; i++) {
		func_ov129_020ee0fc(&self->_1bc[i]);
	}
}

extern "C" void func_ov129_020ec414(Unk_ov129_020ec3e4_View *self)
{
	self->state = data_ov129_0211a68c;
	if (func_ov129_020bfab8(&self->_0c0) == 1) {
		func_ov129_020b91cc(12);
	} else {
		func_ov129_020b91cc(func_ov129_020c033c(func_02046c28()) + 13);
	}
}

extern "C" void func_ov129_020ec470(Unk_ov129_020ec3e4_View *self)
{
	if (self->_3d98 > 0) {
		self->_3d98--;
	} else {
		self->state = data_ov129_0211a65c;
	}
	for (s32 i = 0; i < 20; i++) {
		func_ov129_020ee0fc(&self->_1bc[i]);
	}
}

extern "C" void func_ov129_020ec4cc(Unk_ov129_020ec3e4_View *self)
{
	func_ov129_020c0160(&self->_0c0, 0x28000);
	self->_3d98 = 44;
	self->state = data_ov129_0211a66c;
}

extern "C" void func_ov129_020ec508(Unk_ov129_020ec3e4_View *self)
{
	self->_3d94--;
	if (self->_3d94 <= 0) {
		self->state = data_ov129_0211a654;
		self->_3d90 = -1;
	}
	for (s32 i = 0; i < 20; i++) {
		func_ov129_020ee0fc(&self->_1bc[i]);
	}
}

extern "C" void func_ov129_020ec574(Unk_ov129_020ec3e4_View *self)
{
	func_ov130_02122d50();
	self->state = data_ov129_0211a644;
	self->_3d94 = 60;
}

extern "C" bool func_ov129_020ecc84(Unk_ov129_020ec3e4_View *self)
{
	func_ov129_020c06dc(&self->_0c0);
	func_ov129_020ecc08(self);
	func_ov129_020ecb38(self);
	for (s32 i = 0; i < 20; i++) {
		func_ov129_020ed918(&self->_1bc[i]);
	}
	func_ov129_020ed318(self->_cac);
	return true;
}

extern "C" bool func_ov129_020eccdc(Unk_ov129_020ec3e4_View *self)
{
	if (self->state != NULL) {
		(((Object377 *)self)->*self->state)();
	}
	func_ov129_020c0afc(&self->_0c0);
	func_ov129_020ed368(self->_cac);
	return true;
}

struct Unk_ov129_020ed2bc {
	u8 _000[0x3c0];
	s32 _3c0[40]; // 0x3c0
	u8 _460[0xa0];
	u8 _500[40]; // 0x500
};

extern "C" void func_ov129_020ed2bc(Unk_ov129_020ed2bc *self)
{
	for (s32 i = 0; i < 40; i++) {
		self->_500[i] = 0;
		self->_3c0[i] = 0;
	}
}

extern "C" void func_ov129_020ed2e4(Unk_ov129_020ee6cc *self, s32 index, s32 arg2)
{
	func_ov129_020ed408((u8 *)&self[index], arg2);
}

extern "C" void func_ov129_020ed300(Unk_ov129_020ee6cc *self, s32 index)
{
	func_ov129_020ed410((Drops377 *)&self[index]);
}

extern "C" void func_ov129_020ed318(void *ptr)
{
	Unk_ov129_020ee6cc *self = (Unk_ov129_020ee6cc *)ptr;
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			func_ov129_020ed594((Drops377 *)self);
		}
		self++;
	}
}

extern "C" void func_ov129_020ed368(void *ptr)
{
	Unk_ov129_020ee6cc *self = (Unk_ov129_020ee6cc *)ptr;
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			func_ov129_020ed644((Drops377 *)self);
		}
		self++;
	}
}

extern "C" void func_ov129_020ed3b8(Unk_ov129_020ee6cc *self)
{
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			func_ov129_020ed714((Drops377 *)self);
		}
		self++;
	}
}

struct Unk_ov129_020ed83c {
	u8 _00[0x14];
	s32 _14; // 0x14
	s32 _18; // 0x18
	s32 state; // 0x1c
	u8 _20[0x68];
	u8 _88; // 0x88
};

extern "C" s32 func_ov129_020ed83c(Unk_ov129_020ed83c *self, s32 arg1)
{
	if (self->state != 4) {
		return 0;
	}
	return func_ov129_020ed88c((Unk_Target377 *)self, arg1);
}

extern "C" s32 func_ov129_020ed864(Unk_ov129_020ed83c *self, s32 arg1)
{
	if (self->state != 1) {
		return 0;
	}
	return func_ov129_020ed88c((Unk_Target377 *)self, arg1);
}

extern "C" void func_ov129_020ee398(Unk_ov129_020ed83c *self, s32 state)
{
	if (state != 0) {
		if (self->state != 0) {
			return;
		}
	}
	self->_88 = 0;
	if (state == 2) {
		self->state = 1;
		self->_88 = 1;
	} else if (state == 5) {
		self->state = 4;
		self->_88 = 1;
	} else {
		self->state = state;
	}
	if (self->state == 1 || self->state == 4) {
		self->_14 = 0x20000;
	}
	self->_18 = 0;
}

extern "C" void func_ov129_020b8c9c(s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" void func_ov129_020ecc08(void *a0)
{
	s32 timer = *(s32 *)((u8 *)a0 + 0x3d8c);
	if (timer > 240) {
		return;
	}
	if (timer <= 60) {
		return;
	}
	s32 index = timer / 60;
	func_ov129_020b8c9c(0x80, 0x60, index >= 4 ? 3 : index, -1, -1, 0x800, 0, 0);
}
