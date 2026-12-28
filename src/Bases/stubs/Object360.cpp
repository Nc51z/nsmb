#include "Object360.hpp"

extern "C" bool func_ov129_020e6228()
{
	return true;
}

void Object360::func_ov129_020e6510()
{
}

extern "C" bool func_ov129_020e6d6c()
{
	return true;
}

void *Object360::create()
{
	return new Object360();
}

// 0x0211a01c
ObjectProfile Object360_Profile = { Object360::create, 360, 360 };
