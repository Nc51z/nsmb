#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 189  |  ov090  |  profile @ 0x02184c88
class Object189 : public Unk_ov010_021256bc {
public:
	RotatingPlatform rotatingPlatform[3]; // 0x3f4

	static void *create();
	inline Object189() {};
	inline ~Object189() {};

	static bool loadResources();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object189, 0x544);

extern ActorProfile Object189_Profile;

