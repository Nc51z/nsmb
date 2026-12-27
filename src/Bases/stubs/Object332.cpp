#include "Object332.hpp"

void Object332::func_ov130_0212ef6c()
{
}

s32 Object332::onDestroy()
{
	return 1;
}

void *Object332::create()
{
	return new Object332();
}

// 0x02138ce4
ObjectProfile Object332_Profile = { Object332::create, 332, 332 };
