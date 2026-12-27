#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 169  |  ov048  |  profile @ 0x021487e8
class Object169 : public StageEntity {
public:
	typedef bool (Object169::*StateFunction)(u32);
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	Model model[2]; // 0x3fc
	RotatingPlatform rotatingPlatform; // 0x51c
	u8 _pad_58c[0x14];
	s8 updateStep; // 0x5a0
	u8 _pad_5a1[0x3];

	static void *create();
	inline Object169() {};
	inline ~Object169() {};

	static bool loadResources();

	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object169, 0x5a4);

extern ActorProfile Object169_Profile;

