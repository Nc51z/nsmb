#include "Object353.hpp"

extern Object353::StateFunc data_ov128_020ff25c;
extern Object353::StateFunc data_ov128_020ff27c;
extern Object353::StateFunc data_ov128_020ff28c;

extern u8 data_ov128_02105d34[];
extern "C" void func_ov128_020b92a0();

extern "C" bool func_ov128_020d1230()
{
	data_ov128_02105d34[13] = 0;
	data_ov128_02105d34[16] = 0;
	return false;
}

extern "C" bool func_ov128_020d3a94()
{
	func_ov128_020b92a0();
	return true;
}

void Object353::func_ov128_020d3e14()
{
}

void Object353::func_ov128_020d3edc()
{
}

void Object353::func_ov128_020d3eb4()
{
	this->_252c = 0xb4;
	this->_2520 = data_ov128_020ff28c;
}

void Object353::func_ov128_020d3ee0()
{
	this->_2520 = data_ov128_020ff25c;
}

void Object353::func_ov128_020d43d0()
{
	this->_252c = 0x4b0;
	this->_2520 = data_ov128_020ff27c;
}

void *Object353::create()
{
	return new Object353();
}

// 0x020ff2bc
ObjectProfile Object353_Profile = { Object353::create, 353, 353 };
