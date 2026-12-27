#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 169  |  ov048  |  profile @ 0x021487e8
class Object169 : public StageEntity {
public:
	u8 _pad0[0x8];
	Model model[2]; // 0x3fc
	RotatingPlatform rotatingPlatform; // 0x51c
	u8 _pad1[0x18];

	static void *create();
	inline Object169() {};
	inline ~Object169() {};

	static bool loadResources();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object169, 0x5a4);

extern ActorProfile Object169_Profile;

