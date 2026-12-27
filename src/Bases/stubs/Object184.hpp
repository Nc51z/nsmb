#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 184  |  ov097  |  profile @ 0x02188a98
class Object184 : public StageEntity {
public:
	typedef bool (Object184::*StateFunction)(u32);
	u8 _pad_3f2[0x192];
	StateFunction updateFunction; // 0x584
	u8 _pad_58c[0x14];
	s8 updateStep; // 0x5a0
	u8 _pad_5a1[0x3];

	static void *create();
	inline Object184() {};
	inline ~Object184() {};

	static bool loadResources();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};

extern ActorProfile Object184_Profile;

