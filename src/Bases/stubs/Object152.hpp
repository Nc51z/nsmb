#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 152  |  ov071  |  profile @ 0x021795d0
class Object152 : public StageEntity {
public:
	typedef bool (Object152::*StateFunction)(u32);
	BlendModelAnm blendModelAnm; // 0x3f4
	StateFunction _4b8; // 0x4b8
	StateFunction _4c0; // 0x4c0
	u8 _pad_4c8[0xc];

	static void *create();
	Object152();
	inline ~Object152() {};

	static bool loadResources();

	virtual bool onUpdate_0();
	void func_ov071_02177798(u32 arg);
	bool func_ov071_02177800(StateFunction state, u32 arg);

	virtual bool onHeapCreated();

	virtual s32 onRender();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object152, 0x4d4);

extern ActorProfile Object152_Profile;

