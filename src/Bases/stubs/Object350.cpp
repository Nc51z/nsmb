#include "Object350.hpp"

void Object350::func_ov128_020e65e0()
{
	this->_2564 = 0;
	func_02023b94(0, 0);
	func_02023b44(0, 0);
}

void Object350::func_ov128_020e6610()
{
	if (this->_2553 == 0) {
		this->_2553 = 1;
		this->_2550 = 0;
		data_0208b590 |= 1;
	}
}

void Object350::func_ov128_020e67d8()
{
}

void Object350::func_ov128_020e68b4()
{
}

void Object350::func_ov128_020e6b64()
{
}

void Object350::func_ov128_020e6cd8()
{
	this->_2520 = 0x110000;
	this->_2524 = 0x60000;
	this->_2528 = -0x3000;
	this->_2536 = 1;
	this->_2535 = 1;
}

bool Object350::func_ov128_020e8bb8()
{
	this->func_ov128_020bb07c(0xe0, 0x14, 1);
	this->func_ov128_020e6a04();
	this->func_ov128_020e6a4c();
	this->func_ov128_020e60dc();
	this->func_ov128_020e686c();
	this->func_ov128_020e75d4();
	return true;
}

void *Object350::create()
{
	return new Object350();
}

// 0x02100000
ObjectProfile Object350_Profile = { Object350::create, 350, 350 };
