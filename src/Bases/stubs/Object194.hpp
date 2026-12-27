#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 194  |  ov090  |  profile @ 0x02185350
class Object194 : public Unk_ov010_021256bc {
public:
	RotatingPlatform rotatingPlatform; // 0x3f4
	Texture _464; // 0x464
	u8 _pad0[0xc];
	Texture _478; // 0x478
	u8 _pad1[0x14];
	Vec2_32 _494[9]; // 0x494
	u8 _pad2[0x20];
	UnkVec2Entry _520[9]; // 0x520
	Vec2_32 _5b0[3]; // 0x5b0
	u8 _pad3[0x10];
	Vec3_32 _5e4; // 0x5e4
	u8 _pad4[0xc];

	static void *create();
	inline Object194() {};
	inline ~Object194() {};

	static bool loadResources();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object194, 0x600);

extern ActorProfile Object194_Profile;

