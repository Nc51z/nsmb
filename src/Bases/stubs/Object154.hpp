#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 154  |  ov038  |  profile @ 0x02143490
class Object154 : public StageEntity {
public:
	typedef bool (Object154::*StateFunction)();
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	u8 _pad_3fc[0x7];
	s8 updateStep; // 0x403

	static void *create();
	inline Object154() {};
	inline ~Object154() {};

	bool switchState(StateFunction);
	void updateState();
};

extern ActorProfile Object154_Profile;

