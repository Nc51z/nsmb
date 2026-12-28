#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 180  |  ov100  |  profile @ 0x021893f8
class Object180 : public Unk_ov100_021891cc {
public:
	Model model; // 0x4a4
	RotatingPlatform rotatingPlatform[3]; // 0x534

	static void *create();
	static bool loadResources();
	inline Object180() {};
	inline ~Object180() {};

	virtual s32 onCreate();
	virtual s32 onRender();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object180, 0x684);

extern ActorProfile Object180_Profile;

