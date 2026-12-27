#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 108  |  ov070  |  profile @ 0x02177620
class Object108 : public StageEntity {
public:
	typedef bool (Object108::*StateFunction)(u32);

	ModelAnm modelAnm; // 0x3f4
	Model model; // 0x49c
	Animation animation; // 0x52c
	Vec2_32 _54c[64]; // 0x54c
	StateFunction updateFunction; // 0x84c
	u8 _pad_854[0x2];
	s8 updateStep; // 0x856
	u8 _pad_857[0x5];

	static void *create();
	inline Object108() {};
	inline ~Object108() {};

	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object108, 0x85c);

extern ActorProfile Object108_Profile;

