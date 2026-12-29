#include "Object352.hpp"

extern s32 data_ov128_020fbbf0[];
extern s32 data_ov128_02101558;
extern "C" void func_ov127_0209a024(s32, s32, s32, s32, s32);
extern "C" bool func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);

extern u8 data_ov127_020b387c[];
extern "C" void func_ov127_020a4c58(s32, void *);
extern "C" void func_ov128_020b92a0();

void Object352::func_ov128_020ecb90()
{
	this->guid = 0;
	this->settings = 0;
}

extern "C" bool func_ov128_020ed3bc()
{
	func_ov128_020b92a0();
	return true;
}

void Object352::func_ov128_020ed85c()
{
}

extern "C" bool func_ov128_020edfd0()
{
	func_ov127_020a4c58(0, data_ov127_020b387c);
	return true;
}

s32 Object352::func_ov128_020ed298()
{
	return Unk_ov128_020fde88::isRunning() ? 1 : 0;
}

void Unk_ov128_020eca9c::func_ov128_020eca9c(u32 arg0)
{
	if (this->_004 != 0 && this->_008 != 0) {
		func_ov127_0209a024(data_ov128_02101558, 0xd0, (data_ov128_020fbbf0[this->_000] - arg0) - 8, -1, -1);
	}
}

void Unk_ov128_020ecbb0::func_ov128_020ecbb0()
{
	if (this->_02c != 0) {
		func_ov128_020b8ecc(this->_008 >> 12, this->_00c >> 12, this->_02a, -1, -1, 0, 0);
	}
}

void Unk_ov128_020ecbb0::func_ov128_020ecc68(u32 arg0, u32 arg1)
{
	this->_008 = 0x110000;
	this->_00c = arg0;
	this->_020 = -0x4000;
	this->_024 = 0;
	this->_014 = 0xc0000;
	this->_018 = arg0;
	this->_028 = 0x80;
	this->_02c = 1;
	this->_02a = arg1;
	this->func_ov128_020ecd00();
}

void *Object352::create()
{
	return new Object352();
}

// 0x021006fc
ObjectProfile Object352_Profile = { Object352::create, 352, 352 };

// small leaf helpers
extern s32 data_ov128_021064f8[];

extern "C" void func_ov128_020ed810(u8 *self)
{
	data_ov128_021064f8[0] = 0;
}

extern "C" void func_ov128_020ed824(u8 *self)
{
	data_ov128_021064f8[0] = 1;
}

extern "C" s16 func_ov128_020ed850(u8 *self)
{
	return *(s16 *)(self + 0x3e66);
}
