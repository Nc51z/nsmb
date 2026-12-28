#include "Object373.hpp"

extern Object373::StateFunc data_ov129_0211b340;
extern Object373::StateFunc data_ov129_0211b350;
extern Object373::StateFunc data_ov129_0211b378;
extern Object373::StateFunc data_ov129_0211b388;
extern Object373::StateFunc data_ov129_0211b3a8;
extern "C" void func_ov127_020996ac(s32);

void Object373::func_ov129_02100b50()
{
}

extern "C" bool func_ov129_02102048()
{
	return true;
}

void Object373::func_ov129_021025a0()
{
}

extern "C" bool func_ov129_021025a4()
{
	return true;
}

void Object373::func_ov129_02100c0c(u32, u32)
{
	if (this->_591b != 0) {
		this->_5920 = data_ov129_0211b340;
	}
}

void Object373::func_ov129_02100c94(u32, u32)
{
	this->_5878--;
	if (this->_5878 <= 0) {
		this->_5920 = data_ov129_0211b350;
	}
}

void Object373::func_ov129_0210158c()
{
	this->_5920 = data_ov129_0211b378;
	for (s32 i = 0; i < 4; i++) {
		this->_5868[i] = 0;
	}
	this->_587c = 0;
	this->_5880 = 0;
}

void Object373::func_ov129_02101818()
{
	func_ov127_020996ac(0x17);
	this->_5920 = data_ov129_0211b388;
}

void Object373::func_ov129_02101fb4()
{
	this->_5920 = data_ov129_0211b3a8;
	this->_5864 = 0;
	this->_5884 = 0;
}

void *Object373::create()
{
	return new Object373();
}

// 0x0211b3cc
ObjectProfile Object373_Profile = { Object373::create, 373, 373 };
