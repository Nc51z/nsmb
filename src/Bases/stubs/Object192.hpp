#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 192  |  ov049  |  profile @ 0x02147ff0
class Object192 : public Unk_ov010_021256bc {
public:
	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	TexturePair texturePair; // 0x544
	u8 _pad0[0x3c];

	static void *create();
	inline Object192() {};
	inline ~Object192() {};

	virtual s32 onDestroy();
	static bool loadResources();
	void func_ov049_02147ea8();
	void func_ov049_02147ce4();
};
NTR_SIZE_GUARD(Object192, 0x5a0);

extern ActorProfile Object192_Profile;

