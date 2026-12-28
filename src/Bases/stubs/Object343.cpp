#include "Object343.hpp"

extern "C" bool func_ov128_020b9028(s32);
extern "C" bool func_ov128_020b952c();
extern "C" bool func_ov128_020b9588();
extern "C" bool func_ov128_020bae54(s32);
extern "C" bool func_ov128_020baeb4(s32, s32);

void Object343::func_ov128_020e24f8()
{
	if (this->_3520 >= 2) {
		func_ov128_020baeb4(func_ov128_020b952c(), 6);
	}
}

void Object343::func_ov128_020e2528()
{
	if (this->_3520 >= 2) {
		func_ov128_020bae54(func_ov128_020b9588());
	}
}

void Object343::func_ov128_020e4578()
{
	if (this->_353a != 0) {
		func_ov128_020b9028(this->_3534);
	}
}

void Object343::func_ov128_020e4da4()
{
	if (this->_3538 == 0) {
		this->_3534 = 0x1e;
		this->_3539 = 0;
		this->_353a = 1;
		this->_3538++;
	}
}

bool Object343::func_ov128_020e5b3c()
{
	this->func_ov128_020e2528();
	this->func_ov128_020e24f8();
	this->func_ov128_020e4578();
	this->func_ov128_020e23a4();
	this->func_ov128_020e2214();
	this->func_ov128_020e4c9c();
	this->func_ov128_020e26c0();
	this->func_ov128_020e15bc();
	return true;
}

void *Object343::create()
{
	return new Object343();
}

// 0x020ffda8
ObjectProfile Object343_Profile = { Object343::create, 343, 343 };
