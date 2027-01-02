#include "Object360.hpp"
#include "../../Minigame/ov129_020b8920.hpp"

extern "C" s32 data_ov129_0211bc44[];
extern "C" s32 func_ov127_0209a2d8(s32, s32, s32, s32);
extern "C" s32 func_ov129_020b8ef4(s32, s32, s32, s32, s32, s32, s32);

static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}

extern "C" s32 func_02045760(void *, s32);
extern "C" s32 func_02045808(Vec3_32 *, s32);
namespace Nitro
{
s32 func_020580c4(unsigned long, short, short, short);
}

extern "C" bool func_ov129_020c03d4(s32, s32);
extern s32 *data_ov129_021214c0;
extern "C" void func_ov129_020bf864(u8 *, Vec2_32, s16);
extern "C" void func_ov129_020e5910(void *, const Vec2_32 &, s16, s16);
extern "C" bool func_ov129_020c0428(s32, s32);

extern "C" bool func_ov129_020e6228()
{
	return true;
}

void Object360::func_ov129_020e6510()
{
}

extern "C" bool func_ov129_020e6d6c()
{
	return true;
}

void Unk_ov129_020e5bb0::func_ov129_020e5ed0(Vec2_32 *arg0, u32 arg1, u32 arg2)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c += 0x10000;
	this->_020 = arg1;
	this->_030 = arg2;
	func_ov129_020c03d4(this->_020, arg2);
	this->_014 = 1;
	this->_010 = 0x40;
}

void Unk_ov129_020e5bb0::func_ov129_020e6040(Vec2_32 *arg0, u32 arg1, u32 arg2)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c -= 0x10000;
	this->_020 = arg1;
	this->_030 = arg2;
	func_ov129_020c0428(this->_020, arg2);
	this->_014 = 1;
	this->_010 = 0x40;
}

void Unk_ov129_020e5bb0::func_ov129_020e61cc(Vec2_32 *arg0, u32 arg1, u32 arg2)
{
	this->_008 = arg0->x;
	this->_00c = arg0->y;
	this->_028 = this->_008;
	this->_02c = this->_00c;
	this->_02c -= 0x10000;
	this->_020 = arg1;
	this->_030 = arg2;
	func_ov129_020c0428(this->_020, arg2);
	this->_014 = 1;
	this->_010 = 0x50;
}

void *Object360::create()
{
	return new Object360();
}

// 0x0211a01c
ObjectProfile Object360_Profile = { Object360::create, 360, 360 };

// small leaf helpers
class Unk_Leaf {
public:
	typedef void (Unk_Leaf::*Func)();
};

extern Unk_Leaf::Func data_ov129_02119ff4;

extern "C" void func_ov129_020e6984(u8 *self)
{
	*(u16 *)(self + 0x2a2c) = 0x78;
	*(u16 *)(self + 0x2a2e) = 0x3c;
	*(u16 *)(self + 0x2a30) = 0;
	*(s32 *)(self + 0x2a20) = 0;
	*(s32 *)(self + 0x2a24) = -0x800;
	*(Unk_Leaf::Func *)(self + 0xf04) = data_ov129_02119ff4;
}

Unk_ov129_020e55e0::Unk_ov129_020e55e0()
{
}

Unk_ov129_020e7228::~Unk_ov129_020e7228()
{
}

Unk_ov129_020e71f0::~Unk_ov129_020e71f0()
{
}

Unk_ov129_020e71b8::~Unk_ov129_020e71b8()
{
}

Unk_ov129_020e717c::~Unk_ov129_020e717c()
{
}

extern "C" void func_02043f10(Vec2_32 *, Vec2_32 *, s32, s32);
bool func_0204354c(s16 *, s16, s16);

extern "C" void func_ov129_020e5e88(Unk_ov129_02119958 *self)
{
	if (func_0204354c(&self->timer, 0, 1)) {
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->active = 0;
	}
	func_02043f10(&self->position, (Vec2_32 *)((u8 *)self + 0x24), 0x800, 0x1000);
}

extern "C" void func_ov129_020e5ff8(Unk_ov129_02119958 *self)
{
	if (func_0204354c(&self->timer, 0, 1)) {
		((Unk_ov129_020bbbec *)self)->func_ov129_020bfa8c();
		self->active = 0;
	}
	func_02043f10(&self->position, (Vec2_32 *)((u8 *)self + 0x24), 0x800, 0x1000);
}

extern "C" void func_ov129_020e6178(Unk_ov129_02119958 *self)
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

class Unk_State360;
typedef void (Unk_State360::*Unk_State360Func)();
#define STATE(offset) (*(Unk_State360Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State360Func data_ov129_02119fe4;
extern Unk_State360Func data_ov129_02119fec;
extern "C" void func_ov130_02122d50();
extern "C" void func_ov129_020bd18c(void *, s32);
extern "C" void func_ov129_020bd1cc(void *, s32);
extern "C" void func_ov129_020bdc6c();
extern "C" void func_ov129_020e6908(u8 *self);
extern "C" void func_ov127_020a0050();

extern "C" void func_ov129_020e66bc(u8 *self)
{
	FIELD(u16, 0x2a2c) = 32;
	func_ov130_02122d50();
	func_ov129_020bd18c(self + 0x2950, -1);
	STATE(0xf04) = data_ov129_02119fe4;
}

extern "C" void func_ov129_020e6908(u8 *self)
{
	FIELD(u16, 0x2a2c) = 240;
	func_ov129_020bd1cc(self + 0x2950, -1);
	STATE(0xf04) = data_ov129_02119fec;
}

extern "C" void func_ov129_020e694c(u8 *self)
{
	FIELD(s16, 0x2a2c)--;
	if (FIELD(s16, 0x2a2c) == 0) {
		func_ov129_020bdc6c();
		func_ov129_020e6908(self);
	}
	func_ov127_020a0050();
}

struct Unk_ov129_Virt360 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3(Vec2_32 pos, s16 a, s16 b);
};

struct Unk_ov129_Draw360 {
	Vec2_32 pos;
	s16 a;
	s16 b;
};

struct Unk_ov129_020e5910_Args {
	Vec2_32 position; // 0x0
	s16 player; // 0xc
	s16 amount; // 0xe

	inline Unk_ov129_020e5910_Args(const Vec2_32 &position, s16 player, s16 amount)
	{
		this->position.x = position.x;
		this->position.y = position.y;
		this->player = player;
		this->amount = amount;
	}
};

extern "C" void func_ov129_020bf9e4(void *, Unk_ov129_020e5910_Args *);

extern "C" void func_ov129_020e5910(void *self, const Vec2_32 &position, s16 player, s16 amount)
{
	Unk_ov129_020e5910_Args args(position, player, amount);
	func_ov129_020bf9e4(self, &args);
}

extern "C" void func_ov129_020e5954(Unk_ov129_Virt360 *self, const Unk_ov129_Draw360 *draw)
{
	self->v3(draw->pos, draw->a, draw->b);
}

extern "C" void func_ov129_020e59a4(const Vec2_32 &position, s16 player)
{
	func_ov129_020bf864((u8 *)data_ov129_021214c0 + 0x2748, position, player);
}

extern "C" void func_ov129_020e59fc(const Vec2_32 &position, s16 player)
{
	func_ov129_020e5910((u8 *)data_ov129_021214c0 + 0x263c, Vec2_32(position), player, 2);
}

extern "C" void func_ov129_020e5a58(const Vec2_32 &position, s16 player)
{
	func_ov129_020e5910((u8 *)data_ov129_021214c0 + 0x2530, Vec2_32(position), player, 2);
}

extern "C" void func_ov129_020e5ab4(const Vec2_32 &position, s16 player, s16 amount)
{
	func_ov129_020e5910((u8 *)data_ov129_021214c0 + 0x2424, Vec2_32(position), player, amount);
}

void Unk_ov129_020e5bb0::func_ov129_020e5d50(const Vec2_32 &position, s16 arg1)
{
	this->_008 = position.x;
	this->_00c = position.y;
	s32 x = this->_008;
	if (x < 0x20000) {
		x = 0x20000;
	} else if (x > 0xe0000) {
		x = 0xe0000;
	}
	this->_008 = x;
	this->_034 = 0;
	this->_038 = -0x400;
	this->_044 = 0;
	this->_03c = 0x1000;
	this->_040 = 0x30000;
	this->_020 = arg1;
	this->_014 = 1;
	this->_010 = 0x5a;
}

extern "C" void func_ov129_020e6324()
{
	Vec3_32 vec0;
	vec0.x = 0;
	vec0.y = 0;
	vec0.z = -0xff8;
	func_02045808(&vec0, 0);
	func_02045760(&vec0, 0x3000);
	Nitro::func_020580b0(0, 0x7fff);
	Nitro::func_020580c4(0, (s16)vec0.x, (s16)vec0.y, (s16)vec0.z);
	Vec3_32 vec10;
	vec10.x = 0;
	vec10.y = 0;
	vec10.z = -0xff8;
	func_02045808(&vec10, 0);
	func_02045760(&vec10, 0x3000);
	Nitro::func_020580b0(1, 0x7fff);
	Nitro::func_020580c4(1, (s16)vec10.x, (s16)vec10.y, (s16)vec10.z);
}

extern "C" void func_ov129_020e5bb0(Unk_ov129_020e5bb0 *self)
{
	s32 value = self->_020;
	if (value == data_020887f0) {
		s32 value4;
		u32 value2 = self->_00c >> 12;
		s32 value3 = (self->_008 + fixedMul(self->_040, _FixedSinCosTbl[(self->_044 >> 4) * 2])) >> 12;
		func_ov127_0209a2d8(data_ov129_0211bc44[self->_020 + 0xe], value3, value2, 0);
		switch (self->_020) {
		case 0:
			value4 = 0x14;
			break;
		case 1:
			value4 = 0x50;
			break;
		case 2:
			value4 = 0;
			break;
		case 3:
			value4 = 0x28;
			break;
		default:
			value4 = 0x3c;
			break;
		}
		func_ov129_020b8ef4(value3 + 0x10, value2, 5, -1, -1, 0, value4);
		return;
	}
}
