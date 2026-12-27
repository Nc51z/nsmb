#include "Object314.hpp"

extern u8 data_ov008_020f146c;

extern "C" bool func_ov008_020df0bc();
extern "C" void func_ov008_020e2d0c();

void Object314::func_ov008_020e1120()
{
}

void Object314::func_ov008_020e1488()
{
	if (func_ov008_020df0bc()) {
		this->func_ov008_020e1614(1);
	}
}

bool Object314::func_ov008_020e180c()
{
	func_ov008_020e2d0c();
	this->func_ov008_020e17c4();
	this->func_ov008_020e1768();
	return true;
}

void Object314::func_ov008_020e0558()
{
	this->func_ov008_020e0634();
}

bool Object314::func_ov008_020e0564()
{
	if (this->func_ov008_020e06f4()) {
		data_ov008_020f146c = 1;
		return true;
	}
	return false;
}

void Object314::func_ov008_020e0730()
{
	if (data_ov008_020f146c != 0) {
		this->func_ov008_020e0834(1);
	}
}

void Object314::func_ov008_020e0dbc()
{
	if (data_ov008_020f146c != 0) {
		this->func_ov008_020e0ec0(1);
	}
}

bool Object314::func_ov008_020e1058()
{
	this->func_ov008_020e0df4();
	return true;
}

bool Object314::func_ov008_020e1a4c()
{
	this->func_ov008_020e1560();
	return true;
}

void Object314::func_ov008_020e21c0()
{
	this->func_ov008_020e21d0(1);
}

extern "C" bool func_ov008_020e0760()
{
	return true;
}

extern "C" bool func_ov008_020e090c()
{
	return true;
}

extern "C" bool func_ov008_020e0dec()
{
	return true;
}

extern "C" bool func_ov008_020e0f98()
{
	return true;
}

extern "C" bool func_ov008_020e1124()
{
	return true;
}

void *Object314::create()
{
	return new Object314();
}

// 0x020ee2c8
ActorProfile Object314_Profile = { Object314::create, 314, 305, NULL };
