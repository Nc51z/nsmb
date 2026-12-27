#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 189  |  ov090  |  profile @ 0x02184c88
class Object189 : public Unk_ov010_021256bc {
public:
	typedef bool (Object189::*StateFunction)(u32);

	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	u8 _pad_544[0x194];
	StateFunction updateFunction; // 0x6d8
	u8 _pad_6e0[0x1c];
	s8 updateStep; // 0x6fc
	u8 _pad_6fd[0x3];

	static void *create();
	inline Object189() {};
	inline ~Object189() {};

	static bool loadResources();

	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object189, 0x700);

extern ActorProfile Object189_Profile;

