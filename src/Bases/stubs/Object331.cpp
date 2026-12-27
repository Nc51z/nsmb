#include "Object331.hpp"

extern u8 data_0208b590;
extern u8 data_0208b594;

s32 Object331::onDestroy()
{
	return 1;
}

extern "C" void func_ov130_0212d87c()
{
	data_0208b590 &= ~3;
}

extern "C" void func_ov130_0212d894()
{
	data_0208b594 &= ~6;
}

void *Object331::create()
{
	return new Object331();
}

// 0x02138c20
ObjectProfile Object331_Profile = { Object331::create, 331, 331 };
