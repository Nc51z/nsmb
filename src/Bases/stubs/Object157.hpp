#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 157  |  ov058  |  profile @ 0x021737a8
class Object157 : public StageEntity {
public:
	typedef bool (Object157::*StateFunction)();
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	u8 _pad_3fc[0x7];
	s8 updateStep; // 0x403

	static void *create();
	inline Object157() {};
	inline ~Object157() {};

	bool switchState(StateFunction);
	void updateState();
};

extern ActorProfile Object157_Profile;

