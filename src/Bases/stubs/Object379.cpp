#include "Object379.hpp"

extern "C" bool func_02045ff4(void *, s32, s32);
extern "C" bool func_ov129_020bc040(void *, s32);

void Object379::func_ov129_020d964c(u32 arg0)
{
	func_ov129_020bc040(this, arg0);
}

void Object379::func_ov129_020d9658(u32 arg0)
{
	func_02045ff4(this, arg0 + 0x28, arg0 + 0x78);
}

void Object379::func_ov129_020d9670(u32 arg0)
{
	func_02045ff4(this, arg0 + 0x10, arg0 + 0x78);
}

void Object379::func_ov129_020d96b8(u32 arg0)
{
	func_02045ff4(this, arg0 + 0x1c, arg0 + 0x78);
}

extern "C" s32 func_ov129_020d98f0()
{
	return -0x60000;
}

extern "C" bool func_ov129_020d9ff4()
{
	return true;
}

void Object379::func_ov129_020da80c()
{
}

void Object379::func_ov129_020dac40()
{
	this->func_ov129_020daba8();
}

void Object379::func_ov129_020db444()
{
}

void *Object379::create()
{
	return new Object379();
}

// 0x021199f8
ObjectProfile Object379_Profile = { Object379::create, 379, 379 };
