#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 234  |  ov101  |  profile @ 0x02187468
class Object234 : public StageEntity {
public:
	typedef bool (Object234::*StateFunc)(u32);

	Model _3f4; // 0x3f4
	Model _484; // 0x484
	AnimationCtrl animationCtrl; // 0x514
	Vec3_32 _540; // 0x540
	Vec3_16 _550; // 0x550
	Collider collider; // 0x55c
	StateFunc state; // 0x5c8
	StateFunc _5d0; // 0x5d0
	u8 _pad_5d8[0x10];
	s8 stateStep; // 0x5e8
	s8 type; // 0x5e9
	u8 _pad_5ea[0x2];

	static void *create();
	Object234();
	inline ~Object234() {};

	static bool loadResources();

	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual s32 onCreate();

	bool animate(u32);
	void updateState(u32);
	bool switchState(StateFunc, u32);
};
NTR_SIZE_GUARD(Object234, 0x5ec);

extern ActorProfile Object234_Profile;

