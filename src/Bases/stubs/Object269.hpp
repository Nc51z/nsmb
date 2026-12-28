#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 269  |  ov089  |  profile @ 0x0217fcf0
struct Object269Settings {
	u32 : 28;
	u32 world : 4;
};

class Object269 : public StageEntity {
public:
	typedef bool (Object269::*StateFunc)();

	AnimationCtrl animationCtrl; // 0x3f4
	Collider collider; // 0x420
	ModelAnm modelAnm; // 0x48c
	Vec3_32 _534; // 0x534
	Vec3_32 _544; // 0x544
	Vec3_32 _554; // 0x554
	SegmentPlatform _564; // 0x564
	SegmentPlatform _5d4; // 0x5d4
	SegmentPlatform _644; // 0x644
	StateFunc *state; // 0x6b4
	Vec3_32s barrelOffset; // 0x6b8
	u32 _6c4; // 0x6c4
	s32 _6c8; // 0x6c8
	u8 _pad_6cc[0xc];
	s32 isLoaded; // 0x6d8
	u32 turnedAngle; // 0x6dc
	s16 barrelAngle; // 0x6e0
	s16 targetAngle; // 0x6e2
	s16 tiltAngle; // 0x6e4
	u8 _pad_6e6[0x2];
	u16 phase; // 0x6e8
	u16 stateTimer; // 0x6ea
	u16 colorIndex; // 0x6ec
	u16 isTilted; // 0x6ee
	u8 _pad_6f0[0x2];
	u8 isPlayerNear; // 0x6f2
	u8 loadedPlayerID; // 0x6f3
	u8 nearPlayerID; // 0x6f4
	s8 step; // 0x6f5
	u8 _pad_6f6[0x2];

	static void *create();
	inline Object269() {};
	inline ~Object269() {};


	virtual void pendingDestroy();
	virtual void _11();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual s32 onDestroy();
	void func_ov089_0217eea0();
	void func_ov089_0217f000(Ns3dCmdFunc callback);
	void func_ov089_0217f0f4(void *owner);
	bool func_ov089_0217f0fc();
	bool func_ov089_0217f14c();
	bool func_ov089_0217f304();
	bool func_ov089_0217f3c4();
	bool func_ov089_0217f4f8();
	bool func_ov089_0217f5a4();
	static void func_ov089_0217f738(Object269 *self, PlayerBase *player);
	void func_ov089_0217f78c();
	bool func_ov089_0217f7d4(StateFunc *state);
	static bool loadResources();
};
NTR_SIZE_GUARD(Object269, 0x6f8);

extern ActorProfile Object269_Profile;

