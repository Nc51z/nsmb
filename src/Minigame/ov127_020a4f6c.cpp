#include "ov127_020a4f6c.hpp"

extern u8 data_ov127_020b6f04;
extern u8 data_ov127_020b88e4;
extern s32 data_ov127_020b88f0;
extern s32 data_ov127_020b88f4;
extern "C" bool func_ov127_020a4f9c();
extern "C" bool func_ov127_020a5390();
extern "C" bool func_ov127_020a6c3c(s32);


extern "C" void func_ov127_020a536c()
{
	func_ov127_020a5390();
}

extern "C" bool func_ov127_020a5378()
{
	return func_ov127_020a6c3c(func_ov127_020a4f9c());
}

extern "C" void func_ov127_020a6bd0(s32 arg0)
{
	data_ov127_020b6f04 = arg0;
}

extern "C" void func_ov127_020a6be0()
{
	if (data_ov127_020b88f0 != 0) {
		data_ov127_020b88f0 = 0;
		data_ov127_020b88e4 = 0;
		data_ov127_020b88f4 = 0;
	}
}

extern "C" s32 func_ov127_020a6c18()
{
	return data_ov127_020b88f0;
}

extern "C" void func_ov127_020a6c28()
{
	data_ov127_020b88f0 = 1;
}

extern "C" s32 func_ov127_020a6ca0(s32 arg0)
{
	if (arg0 > 0x7f && arg0 <= 0xfe) {
		return arg0 - 0x7f;
	}
	return 0x7f - arg0;
}

extern "C" s32 func_ov127_020a6cbc(s32 arg0)
{
	return arg0 == 0xfff0 ? 0xffe0 : arg0;
}

extern "C" s32 func_ov127_020a6cd4(s32 arg0)
{
	return arg0 == 0xff ? 0xfe : arg0;
}
