#include "Object359.hpp"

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
