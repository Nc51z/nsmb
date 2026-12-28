#include "ActiveCollider.hpp"

extern s32 data_ov000_020caac4;
extern s32 data_ov000_020caac8;
extern "C" bool func_ov000_020a3d78(s32);
extern "C" bool func_ov000_020a3e04(s32, s32);
extern "C" bool func_ov000_020a40a4(s32, s32);


extern "C" void func_ov000_020a3fc4(s32 arg0, s32 arg1)
{
	func_ov000_020a3e04(arg1, arg0);
}

extern "C" s32 func_ov000_020a4088(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
	if (arg0 > arg2) {
		return 0;
	}
	return arg1 >= arg3 ? 1 : 0;
}

extern "C" void func_ov000_020a4264(s32 arg0, s32 arg1)
{
	func_ov000_020a40a4(arg1, arg0);
}

extern "C" s32 func_ov000_020a4328(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
	if (arg0 < arg2) {
		return 0;
	}
	return arg1 <= arg3 ? 1 : 0;
}

extern "C" void func_ov000_020a4434()
{
	data_ov000_020caac8 = 0;
	data_ov000_020caac4 = 0;
	func_ov000_020a3d78(0);
}
