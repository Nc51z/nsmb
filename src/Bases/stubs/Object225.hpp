#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 225  |  ov086  |  profile @ 0x0217ec88
class Object225 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	AnimationCtrl animationCtrl; // 0x49c
	u8 _pad_4c8[0x10];
	s32 _4d8; // 0x4d8
	s32 _4dc; // 0x4dc
	u8 _pad_4e0[0xc];

	static void *create();
	Object225();
	inline ~Object225() {};

	static bool loadResources();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
	static void func_ov086_0217e8fc(ActiveCollider *self, ActiveCollider *other);
};
NTR_SIZE_GUARD(Object225, 0x4ec);

extern ActorProfile Object225_Profile;

