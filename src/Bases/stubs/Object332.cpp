#include "Object332.hpp"

extern u8 data_ov130_0213acb4;

extern s32 data_02042590[];
extern s16 data_0208b5b4;
extern "C" bool func_ov130_02126290(s32, s32, s32);
extern "C" bool func_ov130_02137480();

void Object332::func_ov130_0212ef6c()
{
}

s32 Object332::onDestroy()
{
	return 1;
}

void Object332::func_ov130_0212ef1c()
{
	if (func_ov130_02137480() == 4) {
		func_ov130_02126290(data_02042590[this->_1c9 + 0xda], 0x80 - data_0208b5b4, 0x70);
		this->func_ov130_0212eb9c(0);
	}
}

extern "C" s32 func_ov130_0212f084()
{
	return data_ov130_0213acb4;
}

void *Object332::create()
{
	return new Object332();
}

// 0x02138ce4
ObjectProfile Object332_Profile = { Object332::create, 332, 332 };
