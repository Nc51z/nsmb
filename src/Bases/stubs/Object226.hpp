#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 226  |  ov087  |  profile @ 0x0217f89c
class Object226 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	AnimationCtrl animationCtrl; // 0x49c
	typedef bool (Object226::*StateFunc)(u32);

	StateFunc state; // 0x4c8
	StateFunc _4d0; // 0x4d0
	u8 _pad_4d8[0xd];
	u8 _4e5; // 0x4e5
	u8 _pad_4e6[0x2];

	static void *create();
	Object226();
	inline ~Object226() {};

	static bool loadResources();

	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
	static void func_ov087_0217f388(ActiveCollider *self, ActiveCollider *other);
};
NTR_SIZE_GUARD(Object226, 0x4e8);

extern ActorProfile Object226_Profile;

