#include "Object372.hpp"

extern "C" bool func_ov129_020bbff0(void *, s32);

void Object372::func_ov129_020d5868(u32 arg0)
{
	func_ov129_020bbff0(this, arg0);
}

extern "C" s32 func_ov129_020d6130()
{
	return -0x60000;
}

extern "C" bool func_ov129_020d716c()
{
	return true;
}

void Object372::func_ov129_020d797c()
{
}

void Object372::func_ov129_020d897c()
{
}

void *Object372::create()
{
	return new Object372();
}

// 0x0211981c
ObjectProfile Object372_Profile = { Object372::create, 372, 372 };
