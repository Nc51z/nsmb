#include "CollisionManager.hpp"

extern "C" bool func_ov000_020a6c68(void *);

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


s32 CollisionManager::func_ov000_020a6b7c()
{
	if (!func_ov000_020a6c68(this)) {
		return 0;
	}
	if ((this->_rawr & 0x4000000) != 0) {
		return 0;
	}
	if (this->func_ov000_020a8140() == 0xb000) {
		return 0;
	}
	return this->func_ov000_020a8140() != 0xc000 ? 1 : 0;
}

s32 CollisionManager::func_ov000_020a6c28()
{
	return this->_rawr & 0x200;
}

s32 CollisionManager::func_ov000_020a6ca8()
{
	return this->owner != 0 ? this->owner->actorType : 0;
}

u32 CollisionManager::getSolidTileType(fx32 arg0, fx32 arg1)
{
	return func_ov000_020a764c(arg0, arg1, 0x8990000);
}


u32 CollisionManager::func_ov000_020a7ea8(u8 arg0)
{
	bool value = this->func_ov000_020a7ecc(0);
	return arg0 != 0 ? (s16)(value + 0x8000) : value;
}
