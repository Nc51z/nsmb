#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 228  |  ov088  |  profile @ 0x02182050
class Object228 : public StageEntity {
public:
	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	u8 _pad0[0x8];

	static void *create();
	inline Object228() {};
	inline ~Object228() {};

	virtual void pendingDestroy();
	static bool loadResources();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object228, 0x4fc);

extern ActorProfile Object228_Profile;

