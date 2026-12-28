#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 235  |  ov101  |  profile @ 0x021875b0
class Object235 : public StageEntity {
public:
	typedef bool (Object235::*StateFunc)(u32);

	Model _3f4; // 0x3f4
	Model _484; // 0x484
	AnimationCtrl animationCtrl; // 0x514
	Vec3_32 _540; // 0x540
	Vec3_16 _550; // 0x550
	Vec3_16s _55c; // 0x55c
	u8 _pad_562[0x2];
	Collider collider; // 0x564
	StateFunc state; // 0x5d0
	StateFunc _5d8; // 0x5d8
	s32 _5e0; // 0x5e0
	s32 _5e4; // 0x5e4
	s16 timer; // 0x5e8
	u8 _pad_5ea[0x6];
	s8 stateStep; // 0x5f0
	s8 type; // 0x5f1
	u8 _pad_5f2[0x2];

	static void *create();
	Object235();
	inline ~Object235() {};

	static bool loadResources();

	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
	bool switchState(StateFunc state, u32 arg);
	void updateState(u32);
	bool rest(u32);
	bool blow(u32);
	void resizeRight();
	void resizeLeft();
	void resizeUp();
	void resizeDown();
	inline bool isState(StateFunc state) { return !(this->state != state); }
};
NTR_SIZE_GUARD(Object235, 0x5f4);

extern ActorProfile Object235_Profile;

