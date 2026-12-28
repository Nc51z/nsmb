#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 236  |  ov012  |  profile @ 0x02132494
class Object236 : public Actor {
public:
	ModelAnm modelAnm; // 0x120
	typedef bool (Object236::*StateFunc)(u32);

	StateFunc _1c8; // 0x1c8
	StateFunc _1d0; // 0x1d0
	s32 _1d8; // 0x1d8
	u8 _pad_1dc[0x4];

	static void *create();
	Object236();
	inline ~Object236() {};

	static bool loadResources();

	static bool func_ov012_02131dc4();

	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object236, 0x1e0);

extern ActorProfile Object236_Profile;

