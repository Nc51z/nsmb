#include "Object342.hpp"

extern "C" bool func_ov128_020b952c();
extern "C" bool func_ov128_020b9588();
extern "C" bool func_ov128_020bae54(s32);
extern "C" bool func_ov128_020baeb4(s32, s32);

extern "C" void func_ov128_020ddd6c()
{
	func_ov128_020baeb4(func_ov128_020b952c(), 6);
}

extern "C" void func_ov128_020ddd88()
{
	func_ov128_020bae54(func_ov128_020b9588());
}

void *Object342::create()
{
	return new Object342();
}

// 0x020ffbb0
ObjectProfile Object342_Profile = { Object342::create, 342, 342 };
