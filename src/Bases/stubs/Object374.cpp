#include "Object374.hpp"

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

void *Object374::create()
{
	return new Object374();
}

// 0x02118fd0
ObjectProfile Object374_Profile = { Object374::create, 374, 374 };
