#include "Object374.hpp"

extern u8 *data_02088854;
extern Object374::StateFunc data_ov129_02118ecc;
extern Object374::StateFunc data_ov129_02118f0c;
extern Object374::StateFunc data_ov129_02118f4c;
extern Object374::StateFunc data_ov129_02118f74;

extern Object374::StateFunc data_ov129_02118ef4;
extern Object374::StateFunc data_ov129_02118f44;

extern Object374::StateFunc data_ov129_02118edc;
extern Object374::StateFunc data_ov129_02118efc;
extern Object374::StateFunc data_ov129_02118f04;
extern Object374::StateFunc data_ov129_02118f14;
extern Object374::StateFunc data_ov129_02118f24;
extern Object374::StateFunc data_ov129_02118f2c;
extern Object374::StateFunc data_ov129_02118f3c;
extern Object374::StateFunc data_ov129_02118f5c;
extern Object374::StateFunc data_ov129_02118f64;
extern Object374::StateFunc data_ov129_02118fac;
extern "C" bool func_ov130_02122d50();
extern "C" bool func_ov130_021232a8(s32);

extern s32 data_ov129_0211bc44[];
extern "C" bool func_ov127_020996ac(s32);
extern "C" bool func_ov127_0209987c(s32, s32, s32, s32, s32, s32);
extern "C" void func_ov127_0209a2d8(s32, s32, s32, s32);
extern "C" void func_ov127_0209dc5c(void *);
extern "C" void func_ov127_0209e8bc(void *);
extern "C" bool func_ov129_020b8ef4(s32, s32, s32, s32, s32, s32, s32);
extern "C" void func_ov129_020b9018(s32, s32, s32, s32, s32);
extern "C" void func_ov129_020b9194(s32, s32, s32, s32);
extern "C" void func_ov129_020bc9b0(void *);

void Object374::func_ov129_020c9888(u32 arg0)
{
	if (arg0 != this->_8248) {
		this->_8248 = arg0;
		func_ov127_020996ac(0x2f);
		func_ov127_0209987c(arg0 + 0x1c, 0x80, 0x68, 0, -1, 4);
	}
}

void Object374::func_ov129_020c9ea4()
{
}

extern "C" bool func_ov129_020cb47c()
{
	return true;
}

extern "C" void func_ov129_020cb5f4()
{
	func_ov129_020b9194(0x70, 0x3c, -1, -1);
	func_ov127_0209a2d8(data_ov129_0211bc44[10], 0x80, 0x3c, 0);
	func_ov129_020b8ef4(0x90, 0x3c, 0, -1, -1, 1, 0);
}

bool Object374::func_ov129_020cc02c()
{
	func_ov127_0209dc5c(&this->_0c0);
	func_ov127_0209e8bc(&this->_97c);
	this->func_ov129_020cbca4();
	func_ov129_020bc9b0(&this->_820c);
	if (this->_8342 == 1) {
		func_ov129_020b9018(this->_8220, 0xde, 0x24, -1, 1);
	}
	this->func_ov129_020cbcd8();
	this->func_ov129_020cbdb4();
	this->func_ov129_020cbed0();
	this->func_ov129_020cbc68();
	return true;
}

void Object374::func_ov129_020cc1f8()
{
}

bool Object374::func_ov129_020cc300(u32 arg0)
{
	if (this->_8224[arg0] == 2 && this->func_ov129_020cc260(arg0) == 0x15) {
		return true;
	}
	return false;
}

void Object374::func_ov129_020c9fe8(u32, u32)
{
	this->_82fc--;
	if (this->_82fc <= 0) {
		this->_8348 = data_ov129_02118edc;
	}
}

void Object374::func_ov129_020ca188()
{
	func_ov130_02122d50();
	for (s32 i = 0; i < 4; i++) {
		this->_833c[i] = 0;
		this->_8338[i] = 0;
	}
	this->_82fc = 0x20;
	this->_8348 = data_ov129_02118f3c;
}

void Object374::func_ov129_020ca2e8()
{
	this->_82c8 = 0;
	data_0208b590 &= ~4;
	this->_82c0 = 0x3c;
	this->_8348 = data_ov129_02118f04;
	this->_82a8 = 0x1e;
}

void Object374::func_ov129_020ca3d0()
{
	this->_8348 = data_ov129_02118f14;
	this->_82a8 = 0x3c;
}

void Object374::func_ov129_020ca574()
{
	this->_8348 = data_ov129_02118f24;
	this->_82a0 = -1;
	this->_82a4 = -1;
	this->_82a8 = 0x1e;
}

void Object374::func_ov129_020ca630()
{
	this->_8348 = data_ov129_02118f2c;
}

void Object374::func_ov129_020ca6d4()
{
	this->_82c8 = 0;
	data_0208b590 |= 4;
	this->_8348 = data_ov129_02118efc;
}

void Object374::func_ov129_020ca828()
{
	this->_82c4 = 0xb4;
	this->_8348 = data_ov129_02118f5c;
}

void Object374::func_ov129_020ca850()
{
	this->_8348 = data_ov129_02118f64;
	if (this->_82ac[data_020887f0] == 1) {
		func_ov130_021232a8(0xfb);
	} else {
		func_ov130_021232a8(0xfc);
	}
}

void Object374::func_ov129_020cb45c()
{
	this->_8348 = data_ov129_02118fac;
}

void Object374::func_ov129_020ca650()
{
	this->_82c8++;
	if (this->_82c8 >= 0xb4) {
		for (s32 i = 0; i < 4; i++) {
			this->_833c[i] = 0;
			this->_8338[i] = 0;
		}
		if (this->_8341 == 0) {
			this->_8348 = data_ov129_02118f44;
		} else {
			this->_8348 = data_ov129_02118ef4;
		}
	}
}

void Unk_ov129_020cca04::func_ov129_020cca5c()
{
	if (this->_060 > 0) {
		this->_060--;
		if (this->_060 == 0) {
			this->_058 = this->_074;
			this->_05c = this->_078;
			this->_068 = 0;
			this->_06c = 0;
		} else {
			this->_058 += this->_068;
			this->_05c += this->_06c;
		}
	}
}

void Unk_ov129_020cca04::func_ov129_020ccac0()
{
	this->_04c = 0x400;
	this->_058 = this->_008;
	this->_05c = this->_00c;
	this->_060 = 0;
	this->_068 = 0;
	this->_06c = 0;
	this->_074 = this->_008;
	this->_078 = this->_00c;
	this->_050 = 1;
}

void Unk_ov129_020cca04::func_ov129_020ccc14()
{
	if (this->_01c != 0) {
		this->_004 += this->_010;
		this->_008 += this->_014;
		this->_018--;
		if (this->_018 <= 0) {
			this->_01c = 0;
		}
	}
}

void Unk_ov129_020cca04::func_ov129_020ccc60()
{
	this->_01c = 0;
}

void Object374::func_ov129_020ca334()
{
	if (this->_82a8 > 0) {
		this->_82a8--;
	} else {
		for (s32 i = 0; i < 4; i++) {
			if ((data_02088854[i] & 2) != 0 && this->_82ac[i] == 1) {
				this->_82cc[i].x -= 0x4000;
				if (this->_82cc[i].x <= 0x10000) {
					this->_82cc[i].x = 0x10000;
					this->_8348 = data_ov129_02118f0c;
				}
			}
		}
	}
}

void Object374::func_ov129_020ca5a8()
{
	for (s32 i = 0; i < 4; i++) {
		if ((data_02088854[i] & 2) != 0 && this->_82ac[i] == 1) {
			this->_82cc[i].x += 0x4000;
			if (this->_82cc[i].x >= 0x80000) {
				this->_82cc[i].x = 0x80000;
				this->_8348 = data_ov129_02118ecc;
			}
		}
	}
}

void Object374::func_ov129_020cad04()
{
	if (this->_8240 > 0) {
		this->_8240--;
		if (this->_8240 == 0x3c) {
			for (s32 i = 0; i < 4; i++) {
				if ((data_02088854[i] & 2) != 0) {
					this->_8338[i] = 1;
				}
			}
		}
	} else {
		this->_8348 = data_ov129_02118f74;
	}
}

void Object374::func_ov129_020cc64c()
{
	this->_8238 = 0;
	this->_8348 = data_ov129_02118f4c;
	this->_8224[4] = 0;
	this->_823c = 4;
	for (s32 i = 0; i < 4; i++) {
		this->_8334[i] = 0;
		this->_8338[i] = 0;
		this->_8304[i] = 0x78000;
		this->_8314[i] = 0x78000;
		this->_833c[i] = 1;
		this->_82ac[i] = 0;
	}
	this->_8240 = 0;
	this->_8244 = this->_0bc;
	this->_8248 = this->_0bc - 1;
	this->_824c = 0;
	this->_82c0 = 0;
	this->_8340 = 0;
	s32 value = this->_8248;
	s32 value2 = 1;
	for (s32 i = 0; i < 4; i++) {
		if ((data_02088854[i] & 2) != 0) {
			this->_82cc[i].x = 0x10000;
			if (i == data_020887f0) {
				this->_82cc[i].y = 0x10000;
			} else {
				this->_82cc[i].y = this->func_ov129_020c9e38(i) - 0x10000;
			}
		}
		value = data_020887f0;
	}
	this->func_ov129_020cc39c();
	this->func_ov129_020cc3d0();
}

void *Object374::create()
{
	return new Object374();
}

// 0x02118fd0
ObjectProfile Object374_Profile = { Object374::create, 374, 374 };

Unk_ov129_020ccd58::~Unk_ov129_020ccd58()
{
}

class Unk_State374;
typedef void (Unk_State374::*Unk_State374Func)();
#define STATE(offset) (*(Unk_State374Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern u8 data_0208b594;
extern Unk_State374Func data_ov129_02118ee4;
extern Unk_State374Func data_ov129_02118fa4;
extern "C" void func_ov129_020cb658(void *);
extern "C" void func_ov129_020cb484(void *);
extern "C" void func_ov129_020ccbc8(void *);

struct Unk_ov129_020cca04_Item {
	u8 _00[0x38];
};

extern "C" void func_ov129_020ca01c(u8 *self)
{
	data_0208b594 |= 1;
	data_0208b594 &= ~8;
	FIELD(s32, 0x82fc) = 64;
	STATE(0x8348) = data_ov129_02118ee4;
}

extern "C" void func_ov129_020cb420(u8 *self)
{
	bool done = FIELD(s32, 0x820c) < 0;
	if (done) {
		STATE(0x8348) = data_ov129_02118fa4;
	}
}

void Object374::func_ov129_020cbc68()
{
	u8 *self = (u8 *)this;
	if (*(s32 *)(self + 0x82c8) <= 0) {
		return;
	}
	if (self[0x8341] == 1) {
		func_ov129_020cb5f4();
	} else {
		func_ov129_020cb658(self);
	}
	func_ov129_020cb484(self);
}

struct Unk_ov129_020cca04_View {
	u8 _0000[0x81ec];
	Unk_ov129_020cca04 items[1]; // 0x81ec
};

void Object374::func_ov129_020cbca4()
{
	Unk_ov129_020cca04_View *view = (Unk_ov129_020cca04_View *)this;
	for (s32 i = 0; i < 4; i++) {
		func_ov129_020ccbc8(&view->items[0]);
	}
}

extern "C" void func_ov129_020cc0c0(u8 *self)
{
	Unk_ov129_020cca04_View *view = (Unk_ov129_020cca04_View *)self;
	for (s32 i = 0; i < 4; i++) {
		view->items[0].func_ov129_020ccc14();
	}
}

void Object374::func_ov129_020cc39c()
{
	Unk_ov129_020cca04_View *view = (Unk_ov129_020cca04_View *)this;
	for (s32 i = 0; i < 4; i++) {
		view->items[0].func_ov129_020ccc60();
	}
}

struct Unk_ov129_020ccb04_Item {
	u8 _00[0x4];
	s32 x; // 0x04
	s32 y; // 0x08
	u8 _0c[0x4];
	s32 _10; // 0x10
	s32 _14; // 0x14
	s32 _18; // 0x18
	u8 _1c; // 0x1c
	u8 _1d[0x27];
	s32 player; // 0x44
	u8 _48[0x10];
	s32 _58; // 0x58
	s32 _5c; // 0x5c
	s32 _60; // 0x60
	u8 _64[0x4];
	s32 _68; // 0x68
	s32 _6c; // 0x6c
	u8 _70[0x4];
	s32 _74; // 0x74
	s32 _78; // 0x78
};

extern "C" void func_ov129_020b9194(s32, s32, s32, s32);

extern "C" void func_ov129_020cca04(Unk_ov129_020ccb04_Item *self, const Vec2_32 &target, s32 duration)
{
	self->_74 = target.x;
	self->_78 = target.y;
	self->_60 = duration;
	s32 frames = self->_60;
	s32 y = (self->_78 - self->_5c) / frames;
	self->_68 = (self->_74 - self->_58) / frames;
	self->_6c = y;
}

struct Unk_ov129_020ccb04_Card {
	u8 _00[0x4];
	Vec2_32 held; // 0x04
	u8 _10[0x34];
	s32 player; // 0x44
	u8 _48[0xc];
	Vec2_32 position; // 0x54
};

extern "C" Vec2_32 func_ov129_020ccb04(Unk_ov129_020ccb04_Card *self)
{
	if (self->player == data_020887f0) {
		return self->held;
	}
	return self->position;
}

extern "C" void func_ov129_020ccb58(Unk_ov129_020ccb04_Item *self, const Vec2_32 &from, const Vec2_32 &to, s32 duration)
{
	self->x = from.x;
	self->y = from.y;
	s32 y = (to.y - from.y) / duration;
	self->_10 = (to.x - from.x) / duration;
	self->_14 = y;
	self->_18 = duration;
	self->_1c = 1;
}

extern "C" void func_ov129_020ccbc8(void *ptr)
{
	Unk_ov129_020ccb04_Item *self = (Unk_ov129_020ccb04_Item *)ptr;
	if (self->_1c == 0) {
		return;
	}
	func_ov129_020b9194(self->x / 0x1000, self->y / 0x1000, -1, -1);
}

struct Unk_ov129_020cc1fc_View {
	u8 _0000[0x71ac];
	s32 cells[208]; // 0x71ac
};

extern "C" s32 func_ov129_020cc1fc(Unk_ov129_020cc1fc_View *self)
{
	s32 removed = self->cells[0];
	for (s32 i = 0; i < 207; i++) {
		s32 next = i + 1;
		if (self->cells[next] != 0) {
			self->cells[i] = self->cells[next];
		} else {
			self->cells[i] = 0;
			break;
		}
	}
	return removed;
}

extern "C" void func_ov129_020cc33c(void *, s32 *array, s32 count)
{
	for (s32 i = 0; i < count; i++) {
		s32 a = ((Wifi::random() >> 16 & 0x7fff) * count) >> 15;
		s32 b = ((Wifi::random() >> 16 & 0x7fff) * count) >> 15;
		s32 temp = array[a];
		array[a] = array[b];
		array[b] = temp;
	}
}

class Unk_State374;
typedef void (Unk_State374::*Unk_State374Func)();
#define STATE(offset) (*(Unk_State374Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern s32 data_ov130_02139600;
extern "C" bool func_ov129_020c9da8(void *, s32);
extern "C" void func_ov129_020bcdd4(void *);
bool func_02043464(s32 *, s32, s32);

static inline s32 Unk_ov129_020c9e38_column(s32 x, s32 offset)
{
	return (x + offset) << 12;
}

s32 Object374::func_ov129_020c9e38(s32 index)
{
	if (index == data_020887f0) {
		return 0x90000;
	}
	if (index < data_020887f0) {
		return Unk_ov129_020c9e38_column(-((data_02088804 - 1 - index) << 6), 32);
	}
	return Unk_ov129_020c9e38_column(-((data_02088804 - 1 - index) << 6), -32);
}

extern "C" bool func_ov129_020c9c50(void *self, s32 player)
{
	if (!isTouching(player)) {
		return false;
	}
	if (!func_ov129_020c9da8(self, player)) {
		return false;
	}
	s32 x = data_0208b4c8[player].x - 128;
	s32 y = data_0208b4c8[player].y - 72;
	if (x >= -64 && x <= 64 && y >= -16 && y <= 16) {
		return true;
	}
	return false;
}

extern "C" bool func_ov129_020c9cfc(void *self, s32 player)
{
	if (!isTouching(player)) {
		return false;
	}
	if (!func_ov129_020c9da8(self, player)) {
		return false;
	}
	s32 x = data_0208b4c8[player].x - 128;
	s32 y = data_0208b4c8[player].y - 32;
	if (x >= -64 && x <= 64 && y >= -16 && y <= 16) {
		return true;
	}
	return false;
}

struct Unk_ov129_020cc5c8_View {
	u8 _0000[0x8250];
	s32 remaining[4]; // 0x8250
};

extern "C" bool func_ov129_020cc5c8(u8 *self)
{
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			if (((Unk_ov129_020cc5c8_View *)self)->remaining[i] <= 0) {
				return false;
			}
		}
	}
	u32 limit = 3;
	switch (data_ov130_02139600) {
	case 1:
		limit = 5;
		break;
	case 2:
		limit = 7;
		break;
	}
	return FIELD(s16, 0x8300) < limit;
}

struct Unk_ov129_020cc0f4_Item {
	u8 _00[0x7c];
};

struct Unk_ov129_020cc0f4_View {
	u8 _0000[0xcec];
	Unk_ov129_020cc0f4_Item items[208]; // 0x0cec
	u8 _71ac[0x8304 - 0x71ac];
	s32 shown[4]; // 0x8304
	s32 score[4]; // 0x8314
};

extern "C" void func_ov129_020cc0f4(Unk_ov129_020cc0f4_View *self)
{
	for (s32 i = 0; i < 208; i++) {
		func_ov129_020bcdd4(&self->items[i]);
	}
	for (s32 i = 0; i < 4; i++) {
		if (data_02088854[i] & 2) {
			func_02043464(&self->shown[i], self->score[i], 0x4000);
		}
	}
}

class Unk_State374;
typedef void (Unk_State374::*Unk_State374Func)();
#define STATE(offset) (*(Unk_State374Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_ov129_020bc9f4(void *);
extern "C" void func_ov127_0209eb84(void *);

struct Unk_State374_View_8348 {
	u8 _0[0x8348];
	Unk_State374Func state; // 0x8348
};

extern "C" bool func_ov129_020cc17c(u8 *self)
{
	func_ov129_020bc9f4(self + 0x820c);
	func_ov127_0209eb84(self + 0x97c);
	Unk_State374_View_8348 *view = (Unk_State374_View_8348 *)self;
	if (view->state != NULL) {
		(((Unk_State374 *)self)->*view->state)();
	}
	func_ov129_020cc0f4((Unk_ov129_020cc0f4_View *)self);
	func_ov129_020cc0c0(self);
	return true;
}
