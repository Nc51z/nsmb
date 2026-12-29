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
