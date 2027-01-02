#include "Object359.hpp"

extern "C" s32 func_02045760(void *, s32);
extern "C" s32 func_02045808(Vec3_32 *, s32);
namespace Nitro
{
s32 func_020580c4(unsigned long, short, short, short);
}

extern s32 data_ov129_0211bd24[];
static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}
extern "C" bool func_ov127_02099dc8(s32, s32, s32, s32, s32);

extern "C" bool func_ov129_020e46a8()
{
	return true;
}

void Object359::func_ov129_020e4a30()
{
}

extern "C" bool func_ov129_020e53e0()
{
	return true;
}

void Unk_ov129_020e452c::func_ov129_020e452c()
{
	func_ov127_02099dc8(data_ov129_0211bd24[3], (this->_008 + fixedMul(this->_040, _FixedSinCosTbl[(this->_044 >> 4) * 2])) >> 12, this->_00c >> 12, -1, -1);
}

void *Object359::create()
{
	return new Object359();
}

// 0x02119f30
ObjectProfile Object359_Profile = { Object359::create, 359, 359 };

Unk_ov129_020e4128::Unk_ov129_020e4128()
{
}

Unk_ov129_020e4160::Unk_ov129_020e4160()
{
}

Unk_ov129_020e55e0::~Unk_ov129_020e55e0()
{
}

Unk_ov129_020e4198::Unk_ov129_020e4198()
{
}

class Unk_State359;
typedef void (Unk_State359::*Unk_State359Func)();
#define STATE(offset) (*(Unk_State359Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern Unk_State359Func data_ov129_02119f08;
extern Unk_State359Func data_ov129_02119f18;
bool func_0204354c(s16 *, s16, s16);
extern "C" void func_ov129_020e46ec(void *);
extern "C" void func_ov129_020bf8f0(void *);
extern "C" void func_ov129_020bd2a8(void *);
extern "C" void func_ov129_020e4944();
extern "C" void func_ov129_020bd60c();
extern "C" void func_ov129_020bd664(void *);
extern "C" void func_ov129_020bd1cc(void *, s32);

extern "C" bool func_ov129_020e46b0(u8 *self)
{
	func_ov129_020e46ec(self);
	func_ov129_020bf8f0(self + 0x15ac);
	func_ov129_020bd2a8(self + 0x16b8);
	func_ov129_020e4944();
	func_ov129_020bd60c();
	return true;
}

extern "C" void func_ov129_020e4b20(u8 *self)
{
	func_ov129_020bd664(self);
	if (func_0204354c(&FIELD(s16, 0x1714), 0, 1)) {
		STATE(0xf04) = data_ov129_02119f18;
	}
}

extern "C" void func_ov129_020e4d6c(u8 *self)
{
	FIELD(s16, 0x1714) = 240;
	func_ov129_020bd1cc(self + 0x16b8, -1);
	STATE(0xf04) = data_ov129_02119f08;
}

class Unk_State359;
typedef void (Unk_State359::*Unk_State359Func)();
#define STATE(offset) (*(Unk_State359Func *)((u8 *)self + (offset)))
#define FIELD(type, offset) (*(type *)((u8 *)self + (offset)))

extern "C" void func_ov129_020e4840(void *);
extern "C" void func_ov129_020bf920(void *);
extern "C" void func_ov129_020bd48c(void *);

extern "C" bool func_ov129_020e49d0(u8 *self)
{
	func_ov129_020e4840(self);
	func_ov129_020bf920(self + 0x15ac);
	func_ov129_020bd48c(self + 0x16b8);
	(((Unk_State359 *)self)->*STATE(0xf04))();
	return true;
}

class Unk_ov129_020e4e7c_Target;
typedef void (Unk_ov129_020e4e7c_Target::*Unk_ov129_020e4e7c_State)();

struct Unk_ov129_020e54e8_Virtual {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual s32 v3();
};

extern "C" Vec2_32 func_ov129_020be07c(void *);
extern "C" void func_ov129_020e42e0(const Vec2_32 &, s16);
extern Unk_ov129_020e4e7c_State data_ov129_02119f10;

extern "C" void func_ov129_020e4e7c(u8 *self)
{
	*(u16 *)(self + 0x1714) = 120;
	*(u16 *)(self + 0x1716) = 60;
	*(u16 *)(self + 0x1718) = 0;
	*(u16 *)(self + 0x171a) = 1200;
	*(s32 *)(self + 0x16f8) = 0x100000;
	*(s32 *)(self + 0x16fc) = 0x4000;
	*(s32 *)(self + 0x1700) = 0;
	*(s32 *)(self + 0x1704) = 0x1200;
	*(s32 *)(self + 0x170c) = 0x100000;
	*(s32 *)(self + 0x1710) = 0;
	*(Unk_ov129_020e4e7c_State *)(self + 0xf04) = data_ov129_02119f10;
}

extern "C" void func_ov129_020e54e8(Unk_ov129_020e54e8_Virtual *self)
{
	Vec2_32 position = func_ov129_020be07c(self);
	Vec2_32 target(position.x, 0xc0000);
	func_ov129_020e42e0(target, self->v3());
}

void Unk_ov129_020e452c::func_ov129_020e463c(const Vec2_32 &position, s16 arg1)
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
	this->_010 = 0x96;
}

extern "C" void func_ov129_020e4944()
{
	Vec3_32 vec0;
	vec0.x = 0;
	vec0.y = 0;
	vec0.z = -0xff8;
	func_02045808(&vec0, 0);
	func_02045760(&vec0, 0x3000);
	Nitro::func_020580b0(0, 0x7fff);
	Nitro::func_020580c4(0, (s16)vec0.x, (s16)vec0.y, (s16)vec0.z);
}
