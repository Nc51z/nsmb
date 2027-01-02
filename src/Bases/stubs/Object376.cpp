#include "Object376.hpp"

extern "C" u16 data_ov127_020b6f48;
extern "C" bool func_ov129_020b9ce0(void *);

extern "C" bool func_ov129_020b9cc0();

extern "C" bool func_ov129_02114024()
{
	if (func_ov129_020b9cc0()) {
		return true;
	}
	return false;
}

extern "C" bool func_ov129_021141a8()
{
	return true;
}

void Object376::func_ov129_02114678()
{
}

void Object376::func_ov129_0211483c()
{
	this->_29e0--;
	if (this->_29e0 == 0) {
		this->func_ov129_021147fc();
	}
}

extern "C" bool func_ov129_021148a0()
{
	return true;
}

void *Object376::create()
{
	return new Object376();
}

// 0x0211ba78
ObjectProfile Object376_Profile = { Object376::create, 376, 376 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_0211ba54;

extern "C" void func_ov129_02114870(u8 *self)
{
	*(s32 *)(self + 0x29e0) = 0x5a;
	*(s32 *)(self + 0x29f4) = 0x1000;
	*(Unk_Leaf::Func *)(self + 0xf04) = data_ov129_0211ba54;
}

Unk_ov129_02114efc::~Unk_ov129_02114efc()
{
}

Unk_ov129_02114ec0::~Unk_ov129_02114ec0()
{
}

class Unk_State376;
typedef void (Unk_State376::*Unk_State376Func)();
#define STATE(offset) (*(Unk_State376Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State376Func data_ov129_0211ba5c;

extern u8 data_020887f0;
extern Unk_State376Func data_ov129_0211ba5c;
extern Unk_State376Func data_ov129_0211ba64;
extern "C" void func_ov129_020bf920(void *);
extern "C" void func_ov129_020c3488(void *);
extern "C" void func_ov129_020c35fc(void *);
extern "C" void func_ov129_02114414(void *);
extern "C" void func_ov130_02122d50();

extern "C" bool func_ov129_02113bb4(s32 value)
{
	if (data_020887f0 & 1) {
		return !(value & 1);
	}
	return (value & 1) != 0;
}

extern "C" s32 func_ov129_02113be8(s32 value)
{
	return value & 1;
}

extern "C" bool func_ov129_021143c0(u8 *self)
{
	func_ov129_020bf920(self + 0x28d4);
	(((Unk_State376 *)self)->*STATE(0xf04))();
	func_ov129_02114414(self);
	return true;
}

extern "C" void func_ov129_02114738(u8 *self)
{
	func_ov129_020c3488(self);
	func_ov130_02122d50();
	FIELD(s32, 0x29e0) = 90;
	STATE(0xf04) = data_ov129_0211ba5c;
}

extern s32 data_ov129_021214c0;
extern s32 data_ov127_020b387c[];
extern s32 data_ov129_02121b04[];
extern s32 data_ov129_0211891c[];
extern "C" void func_ov129_020bf864(u8 *, Vec2_32, s32);
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" void func_ov129_020c58e4();
extern "C" void func_ov129_020c3820();
extern "C" bool func_02043464(s32 *, s32, s32);
extern "C" void func_ov129_020c34fc();
extern "C" void func_ov129_02114738(u8 *);

struct Unk_ov129_021139ec_Item {
	u8 _00[0x8];
	s32 x; // 0x08
	s32 y; // 0x0c
	u8 _10[0x4];
	s32 active; // 0x14
	u8 _18[0x1c];
	s32 speedX; // 0x34
	s32 speedY; // 0x38
	s32 _3c; // 0x3c
	s32 radius; // 0x40
	u16 angle; // 0x44
	s16 type; // 0x46
};

struct Object376_View_02 {
	Vec2_32 position; // 0x00
};

extern "C" void func_ov129_02113994(Object376_View_02 *self, s32 value)
{
	func_ov129_020bf864((u8 *)data_ov129_021214c0 + 0x28d4, self->position, value);
}

extern "C" void func_ov129_021139ec(Unk_ov129_021139ec_Item *self)
{
	s32 y = self->y;
	s32 x = self->x + (s32)(((s64)self->radius * _FixedSinCosTbl[(self->angle >> 4) * 2] + 0x800) >> 12);
	func_ov127_0209a024(data_ov127_020b387c[self->type], (x >> 12) + 23, y >> 12, -1, -1);
}

extern "C" void func_ov129_02113b28(Unk_ov129_021139ec_Item *self, const Vec2_32 *position, s32 type)
{
	self->x = position->x;
	self->y = position->y;
	s32 x = self->x;
	if (x < 0x20000) {
		x = 0x20000;
	} else if (x > 0xe0000) {
		x = 0xe0000;
	}
	self->x = x;
	if (self->y <= 0) {
		self->speedX = 0;
		self->speedY = 0x400;
	} else {
		self->speedX = 0;
		self->speedY = -0x400;
	}
	self->angle = 0;
	self->_3c = 0x1000;
	self->radius = 0x30000;
	self->type = type;
	self->active = 1;
	*(u16 *)((u8 *)self + 0x10) = 90;
}

extern "C" void func_ov129_02114770(u8 *self)
{
	func_ov129_020c58e4();
	func_ov129_020c3820();
	if (func_02043464((s32 *)(self + 0x29e0), 0, 1) && data_ov129_02121b04[0] < 3) {
		func_ov129_020c34fc();
		*(s32 *)(self + 0x29e0) = 600;
	}
	if (data_ov129_0211891c[1] == 0 || data_ov129_0211891c[0] == 0) {
		*(u16 *)(self + 0x2c18) = 0;
		func_ov129_02114738(self);
	}
}

void Object376::func_ov129_021147fc()
{
	u8 *self = (u8 *)this;
	*(s32 *)(self + 0x29e0) = 600;
	*(u16 *)(self + 0x2c18) = 1;
	func_ov129_020c35fc(self + 0x2c00);
	*(Unk_State376Func *)(self + 0xf04) = data_ov129_0211ba64;
}

extern "C" s32 func_ov129_02114044(Object376 *self)
{
	if (!func_ov129_020b9ce0(self)) {
		return 0;
	}
	if (data_ov127_020b6f48 == 0) {
		data_0208b594 |= 2;
		data_0208b594 &= ~8;
		func_02023b94(0, 0);
		*(volatile s32 *)0x4000018 = 0;
	} else {
		data_0208b594 &= ~2;
		data_0208b594 |= 8;
		func_02023b94(0, 0xc0);
		*(volatile s32 *)0x4000018 = 0xc00000;
	}
	return 1;
}
