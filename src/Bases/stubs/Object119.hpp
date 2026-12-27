#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 119  |  ov015  |  profile @ 0x02134728
class Object119 : public StageEntity {
public:
	BlendModelAnm blendModelAnm; // 0x3f4
	RotatingPlatform _4b8; // 0x4b8
	RotatingPlatform _528; // 0x528
	RotatingPlatform _598; // 0x598
	u8 _pad0[0x10];
	Vec3_32 _618; // 0x618
	Vec3_32 _628; // 0x628
	Vec3_32 _638; // 0x638
	Vec3_32 _648; // 0x648
	Vec2_32 _658; // 0x658
	u8 _pad_664[0x14];
	s32 _678; // 0x678
	s32 _67c; // 0x67c
	s32 _680; // 0x680
	s32 _684; // 0x684
	s32 _688; // 0x688
	u8 _pad_68c[0x4];
	s32 _690; // 0x690
	s32 _694; // 0x694
	u32 _698; // 0x698
	s32 _69c; // 0x69c
	u8 _pad_6a0[0xc];
	Vec3_16 _6ac; // 0x6ac
	Vec3_16 _6b8; // 0x6b8
	Vec3_16 _6c4; // 0x6c4
	u8 _pad_6d0[0xe];
	u16 _6de; // 0x6de
	u8 _pad_6e0[0x3];
	u8 _6e3; // 0x6e3
	u8 _pad_6e4[0x1];
	u8 _6e5; // 0x6e5
	u8 _pad_6e6[0x36];
	Vec3_32 _71c; // 0x71c

	static void *create();
	inline Object119() {};
	inline ~Object119() {};

	void func_ov015_021327a0();

	virtual bool onHeapCreated();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	void func_ov015_0213056c(u32, u32);
	void func_ov015_021305f4(u32, u32, u32);
	void func_ov015_0213067c(u32, u32, u32);
};
NTR_SIZE_GUARD(Object119, 0x72c);

extern ActorProfile Object119_Profile;

