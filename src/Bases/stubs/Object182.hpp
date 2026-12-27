#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 182  |  ov012  |  profile @ 0x02132364
class Object182 : public Unk_ov010_021257d0 {
public:
	u8 _pad0[0xc];
	RotatingPlatform rotatingPlatform; // 0x430
	Vec2_32 _4a0[3]; // 0x4a0
	u8 _pad1[0x8];
	Vec2_32 _4cc; // 0x4cc
	Vec2_32 _4d8; // 0x4d8
	Vec2_32 _4e4; // 0x4e4
	Vec2_32 _4f0; // 0x4f0
	Vec2_32 _4fc; // 0x4fc
	u8 _pad2[0x14];
	Vec3_32 _51c; // 0x51c
	u8 _pad3[0x8];

	static void *create();
	inline Object182() {};
	inline ~Object182() {};

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object182, 0x534);

extern ActorProfile Object182_Profile;

