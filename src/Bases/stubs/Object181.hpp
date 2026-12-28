#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 181  |  ov100  |  profile @ 0x02189518
class Object181 : public Unk_ov100_021891cc {
public:
	Model model; // 0x4a4
	RotatingPlatform rotatingPlatform[4]; // 0x534

	static void *create();
	static bool loadResources();
	inline Object181() {};
	inline ~Object181() {};

	virtual s32 onCreate();
	virtual s32 onRender();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object181, 0x6f4);

extern ActorProfile Object181_Profile;

