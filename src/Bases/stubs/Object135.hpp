#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 135  |  ov018  |  profile @ 0x021324f8
class Object135 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	AnimationCtrl animationCtrl; // 0x49c
	Vec3_32 _4c8; // 0x4c8
	Vec3_32 _4d8; // 0x4d8
	u8 _pad_4e8[0x8];
	s32 _4f0; // 0x4f0
	s32 _4f4; // 0x4f4
	s32 _4f8; // 0x4f8
	s32 _4fc; // 0x4fc
	s32 _500; // 0x500
	s32 _504; // 0x504
	u8 _pad_508[0x20];
	s32 _528; // 0x528
	u8 _pad_52c[0x4e];
	u8 _57a; // 0x57a
	u8 _pad_57b[0x5];
	Vec3_32 _580; // 0x580
	u8 _pad1[0xc];

	static void *create();
	inline Object135() {};
	inline ~Object135() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();

	void func_ov018_021302d8(u32);
};
NTR_SIZE_GUARD(Object135, 0x59c);

extern ActorProfile Object135_Profile;

