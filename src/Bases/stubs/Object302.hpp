#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 302  |  ov054  |  profile @ 0x02170084
class Object302 : public Actor {
public:
	ModelAnm modelAnm; // 0x120
	Animation animation; // 0x1c8

	static void *create();
	Object302();
	inline ~Object302() {};

	static bool loadResources();

	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object302, 0x1e8);

extern ActorProfile Object302_Profile;

