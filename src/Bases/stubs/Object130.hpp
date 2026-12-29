#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 130  |  ov101  |  profile @ 0x021876d8
class Object130 : public StageEntity {
public:
	typedef bool (Object130::*StateFunction)(u32);
	ModelAnm modelAnm; // 0x3f4
	StateFunction updateFunction; // 0x49c
	StateFunction previousFunction; // 0x4a4
	Vec3_32 _4ac[2]; // 0x4ac
	u8 _pad_4cc[0x8];
	s16 _4d4; // 0x4d4
	s8 updateStep; // 0x4d6
	u8 _pad_4d7[0x1];

	static void *create();
	Object130();
	inline ~Object130() {};

	static bool loadResources();

	void updateEnds();
	bool rotate(u32);
	void updateState(u32);
	bool switchState(StateFunction, u32);

	virtual bool onUpdate_0();

	virtual bool onHeapCreated();

	virtual s32 onRender();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object130, 0x4d8);

extern ActorProfile Object130_Profile;

