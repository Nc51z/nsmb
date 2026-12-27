#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 171  |  ov089  |  profile @ 0x0217fba0
class Object171 : public StageEntity {
public:
	typedef bool (Object171::*StateFunction)(u32);

	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	StateFunction updateFunction; // 0x4f4
	u8 _pad_4fc[0xc];
	s8 updateStep; // 0x508
	u8 _pad_509[0x3];

	static void *create();
	inline Object171() {};
	inline ~Object171() {};

	static bool loadResources();
	void func_ov089_0217e42c();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object171, 0x50c);

extern ActorProfile Object171_Profile;

