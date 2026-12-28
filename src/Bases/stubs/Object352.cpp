#include "Object352.hpp"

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

void *Object352::create()
{
	return new Object352();
}

// 0x021006fc
ObjectProfile Object352_Profile = { Object352::create, 352, 352 };
