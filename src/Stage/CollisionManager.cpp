#include "CollisionManager.hpp"

extern s32 data_02088bd8;
extern s32 data_ov000_020c25d4[];
extern s32 data_ov000_020c25e8[];
extern s32 data_ov000_020cab14;
static inline s32 fixedMul(s64 a, s32 b)
{
	return (s32)((a * b + 0x800) >> 12);
}
extern "C" bool func_ov000_020a764c(s32, s32, s32);
extern "C" bool func_ov000_020a805c(s32);
extern "C" bool func_ov000_020aaba8(s32, s32);
extern "C" bool func_ov000_020ab918(s32, s32, s32);


extern "C" void func_ov000_020a489c()
{
	data_ov000_020cab14 = data_02088bd8;
}

extern "C" s32 func_ov000_020a6cbc(s32 arg0, s32 arg1)
{
	return fixedMul(arg0, data_ov000_020c25e8[arg1]);
}

extern "C" s32 func_ov000_020a7684(s32 arg0, s32 arg1)
{
	if (func_ov000_020a764c(arg0, arg1, 0x8990000)) {
		return 1;
	}
	return func_ov000_020ab918(arg0, arg1, 0) ? 1 : 0;
}

extern "C" void func_ov000_020a76e8()
{
}

extern "C" s32 func_ov000_020a7f5c(s32 arg0)
{
	return data_ov000_020c25d4[func_ov000_020a805c(arg0)];
}

extern "C" void func_ov000_020aab70()
{
}

extern "C" void func_ov000_020aabe4(s32 arg0, s32 arg1)
{
	func_ov000_020aaba8(arg0, (arg1 & 0xf000) == 0x7000 ? (arg1 & ~0xf000) : arg1);
}
