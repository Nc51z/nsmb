#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 179  |  ov100  |  profile @ 0x021892d8
class Object179 : public Unk_ov100_021891cc {
public:
	Model model; // 0x4a4
	RotatingPlatform rotatingPlatform[4]; // 0x534

	static void *create();
	inline Object179() {};
	inline ~Object179() {};

	static bool loadResources();

	virtual s32 onRender();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object179, 0x6f4);

extern ActorProfile Object179_Profile;

