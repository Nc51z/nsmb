#include "Object347.hpp"

extern "C" void func_ov128_020b949c(s32);

void Object347::func_ov128_020f1ecc(u32 arg0)
{
	func_ov128_020b949c(0);
	this->func_ov128_020f075c();
	if (arg0 == 0x13) {
		this->func_ov128_020efe70();
		this->func_ov128_020efa74();
	}
}

void *Object347::create()
{
	return new Object347();
}

// 0x02100828
ObjectProfile Object347_Profile = { Object347::create, 347, 347 };
