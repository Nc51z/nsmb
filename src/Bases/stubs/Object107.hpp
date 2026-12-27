#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 107  |  ov070  |  profile @ 0x02177488
class Object107 : public StageEntity {
public:
	typedef bool (Object107::*StateFunction)(u32);
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	u8 _pad_3fc[0x6];
	s8 updateStep; // 0x402
	u8 _pad_403[0x1];

	static void *create();
	inline Object107() {};
	inline ~Object107() {};

	bool switchState(StateFunction, u32);
	void updateState(u32);
};

extern ActorProfile Object107_Profile;

