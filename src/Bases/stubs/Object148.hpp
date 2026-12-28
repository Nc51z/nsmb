#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 148  |  ov038  |  profile @ 0x02143368
class Object148 : public StageEntity {
public:
	typedef bool (Object148::*StateFunction)();

	ModelAnm modelAnm; // 0x3f4
	StateFunction updateFunction; // 0x49c
	StateFunction prevFunction; // 0x4a4
	u8 _pad_4ac[0x1c];
	Vec3_32 _4c8; // 0x4c8
	u8 _pad_4d8[0xf];
	s8 updateStep; // 0x4e7

	static void *create();
	inline Object148() {};
	inline ~Object148() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();

	bool switchState(StateFunction);
	void updateState();
};
NTR_SIZE_GUARD(Object148, 0x4e8);

extern ActorProfile Object148_Profile;

