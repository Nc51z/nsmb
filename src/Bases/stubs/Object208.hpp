#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 208  |  ov096  |  profile @ 0x02188208
class Object208 : public StageEntity {
public:
	Model model; // 0x3f4
	u8 _pad0[0x28];
	RotatingPlatform rotatingPlatform; // 0x4ac

	static void *create();
	inline Object208() {};
	inline ~Object208() {};

	static bool loadResources();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object208, 0x51c);

extern ActorProfile Object208_Profile;

