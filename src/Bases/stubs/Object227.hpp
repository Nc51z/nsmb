#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 227  |  ov087  |  profile @ 0x0217f600
class Object227 : public StageEntity {
public:
	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	u8 _pad0[0x8];

	static void *create();
	inline Object227() {};
	inline ~Object227() {};

	virtual void pendingDestroy();
	static bool loadResources();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object227, 0x4fc);

extern ActorProfile Object227_Profile;

