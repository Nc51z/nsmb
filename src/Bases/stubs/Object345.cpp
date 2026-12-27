#include "Object345.hpp"

extern "C" void func_02044a50(s32);

bool Object345::onUpdate_1()
{
	return true;
}

bool Object345::onUpdate_defeated()
{
	return true;
}

bool Object345::onUpdate_6()
{
	return false;
}

void Object345::pendingDestroy()
{
}

void Object345::func_ov128_020bb07c()
{
	this->func_ov128_020ba334(this->_0a8);
}

void Object345::func_ov128_020bb314()
{
}

void Object345::postDestroy(u32 arg0)
{
	if (arg0 == 2) {
		func_02044a50(this->_25f0);
		func_02044a50(this->_25f4);
		this->func_ov128_020ba0f0(arg0);
	}
}

void Object345::func_ov128_020bcc34()
{
	this->func_ov128_020bcc10();
}

void *Object345::create()
{
	return new Object345();
}

// 0x020feb50
ObjectProfile Object345_Profile = { Object345::create, 345, 345 };
