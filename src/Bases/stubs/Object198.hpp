#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 198  |  ov088  |  profile @ 0x021822e0
class Object198 : public StageEntity {
public:
	typedef bool (Object198::*StateFunction)(u32);

	Texture texture; // 0x3f4
	u8 _pad0[0x50];
	RotatingPlatform rotatingPlatform; // 0x44c
	StateFunction updateFunction; // 0x4bc
	s32 _4c4; // 0x4c4
	u8 _pad_4c8[0x9];
	u8 _4d1; // 0x4d1
	u8 _pad_4d2[0x1];
	s8 updateStep; // 0x4d3
	u8 _pad_4d4[0x4];

	static void *create();
	inline Object198() {};
	inline ~Object198() {};

	static bool loadResources();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object198, 0x4d8);

extern ActorProfile Object198_Profile;

