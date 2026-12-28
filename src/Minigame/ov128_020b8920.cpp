#include "ov128_020b8920.hpp"

extern s32 data_ov128_02100dec[];
extern s32 data_ov128_02104384;
extern "C" bool func_ov127_02099fd0(s32, s32, s32, s32);
extern "C" bool func_ov128_020b8ecc(s32, s32, s32, s32, s32, s32, s32);
extern "C" bool func_ov128_020b92cc(s32);


extern "C" bool func_ov128_020b9028(s32 arg0)
{
	func_ov128_020b8ecc(0x80, 0xc, arg0, 1, -1, 0, 0);
	return func_ov127_02099fd0(data_ov128_02100dec[3], 0x60, 0xc, 0);
}

extern "C" void func_ov128_020b92a0()
{
	if (data_ov128_02104384 != 0) {
		func_ov128_020b92cc(data_ov128_02104384);
	}
}
