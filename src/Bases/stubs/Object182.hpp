#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 182  |  ov012  |  profile @ 0x02132364
class Object182 : public Unk_ov010_021257d0 {
public:
	typedef bool (Object182::*StateFunction)(u32);

	u8 _pad0[0xc];
	RotatingPlatform rotatingPlatform; // 0x430
	Vec2_32 _4a0[3]; // 0x4a0
	u8 _pad1[0x8];
	Vec2_32 _4cc; // 0x4cc
	Vec2_32 _4d8; // 0x4d8
	Vec2_32 _4e4; // 0x4e4
	Vec2_32 _4f0; // 0x4f0
	Vec2_32 _4fc; // 0x4fc
	u8 _pad_508[0xc];
	StateFunction updateFunction; // 0x514
	Vec3_32 _51c; // 0x51c
	u8 _pad_52c[0x4];
	s8 updateStep; // 0x530
	u8 _pad_531[0x3];

	static void *create();
	inline Object182() {};
	inline ~Object182() {};

	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object182, 0x534);

extern ActorProfile Object182_Profile;

