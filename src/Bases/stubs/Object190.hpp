#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 190  |  ov090  |  profile @ 0x02184ed8
class Object190 : public Unk_ov010_021256bc {
public:
	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	TexturePair texturePair; // 0x544
	u8 _pad0[0x14];
	Vec2_32 _578[9]; // 0x578
	u8 _pad1[0x20];
	UnkVec2Entry _604[9]; // 0x604
	Vec2_32 _694[3]; // 0x694
	u8 _pad2[0xc];
	Vec3_32 _6c4; // 0x6c4
	Vec2_32 _6d4; // 0x6d4
	u8 _pad_6e0[0x4];
	s16 _6e4; // 0x6e4
	s16 _6e6; // 0x6e6
	u8 _pad_6e8[0x4];

	static void *create();
	inline Object190() {};
	inline ~Object190() {};

	static bool loadResources();

	virtual bool onHeapCreated();
	s32 func_ov090_02180bd4();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object190, 0x6ec);

extern ActorProfile Object190_Profile;

