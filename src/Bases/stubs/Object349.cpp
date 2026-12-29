#include "Object349.hpp"

extern s32 data_ov128_02105c14;
extern s32 data_ov128_02105c18;
extern s32 data_ov128_02105c1c;
extern "C" void func_ov127_0209eb84(void *);
extern "C" void func_ov128_020bfce0();

extern "C" s32 func_ov128_020cbf40()
{
	return -0x60000;
}

extern "C" s32 func_ov128_020cc168()
{
	return -0x60000;
}

extern "C" bool func_ov128_020ccebc()
{
	data_ov128_02105c14 = 0;
	data_ov128_02105c1c = 0;
	data_ov128_02105c18 = 0;
	return true;
}

bool Object349::func_ov128_020cd108()
{
	this->_33da++;
	func_ov127_0209eb84(&this->_2ddc);
	this->func_ov128_020cd144();
	func_ov128_020bfce0();
	return true;
}

void Unk_ov128_020cbcec::func_ov128_020cbf94(u32 arg0)
{
	this->_02c = ((arg0 * 0x28) + 0x2c) << 12;
	this->_030 = 0x80000;
	this->_03b = 7;
}

void *Object349::create()
{
	return new Object349();
}

// 0x020feea8
ObjectProfile Object349_Profile = { Object349::create, 349, 349 };

Unk_ov128_020ce2b4::~Unk_ov128_020ce2b4()
{
}

Unk_ov128_020ce280::~Unk_ov128_020ce280()
{
}
