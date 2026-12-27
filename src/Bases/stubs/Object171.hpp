#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 171  |  ov089  |  profile @ 0x0217fba0
class Object171 : public StageEntity {
public:
	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	u8 _pad0[0x18];

	static void *create();
	inline Object171() {};
	inline ~Object171() {};

	static bool loadResources();
	void func_ov089_0217e42c();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object171, 0x50c);

extern ActorProfile Object171_Profile;

