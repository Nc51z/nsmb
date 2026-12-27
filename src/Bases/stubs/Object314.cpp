#include "Object314.hpp"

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
	return 1;
}

void *Object314::create()
{
	return new Object314();
}

// 0x020ee2c8
ActorProfile Object314_Profile = { Object314::create, 314, 305, NULL };
