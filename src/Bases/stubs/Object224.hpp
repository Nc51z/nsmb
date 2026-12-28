#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 224  |  ov119  |  profile @ 0x0218e180
struct Point224 {
	s16 x;
	s16 y;
};

struct UnkRoundPlatform {
	u8 _pad_00[0x10];
	struct UnkRoundRider *riders; // 0x10
	u8 _pad_14[0x28];
	s32 speed; // 0x3c
	u8 _pad_40[0xe];
	u16 flags; // 0x4e
	u8 _pad_50[0x5];
	u8 _55; // 0x55
	u8 _pad_56[0x6];
	s32 x; // 0x5c
	s32 y; // 0x60
};

struct UnkRoundRider {
	u32 _0; // 0x00
	Actor *actor; // 0x04
	u8 _pad_08[0x4];
	UnkRoundRider *next; // 0x0c
	u8 _pad_10[0xc];
	s32 distance; // 0x1c
};

class Object224 : public StageEntity {
public:
	Unk_ov010_020fa800 _3f4; // 0x3f4
	Vec3_32 _424; // 0x424
	s16 waveAngle; // 0x434
	s16 waveAngleSpeed; // 0x436
	u16 waveIndex; // 0x438
	u8 _pad_43a[0x2];
	u8 waveType; // 0x43c
	u8 waveCount; // 0x43d
	u8 nextWaveType; // 0x43e
	u8 blinkTimer; // 0x43f
	ModelAnm modelAnm; // 0x440
	Model model[4]; // 0x4e8
	AnimationCtrl animationCtrl; // 0x728
	u8 _pad1[0xe8];
	Vec3_32 segments[29]; // 0x83c
	Vec3_32 lastSegments[29]; // 0xa0c
	Unk_0201b4dc _bdc[30]; // 0xbdc
	ActiveCollider _1c44[29]; // 0x1c44
	Vec3_32 offsets[29]; // 0x3034
	s16 waveHeights[232]; // 0x3204
	u8 waveTypes[232]; // 0x33d4
	u8 isVisible[29]; // 0x34bc
	u8 wasVisible[29]; // 0x34d9
	u8 isOffscreen[29]; // 0x34f6
	u8 swingTimers[29]; // 0x3513
	u8 types[29]; // 0x3530
	u8 _pad_354d[0x1f];

	static void *create();
	inline Object224() {};
	inline ~Object224() {};

	virtual void pendingDestroy();
	static bool func_ov119_0218df34();
	virtual bool onHeapCreated();
	s32 func_ov119_0218dde8(s32 x);
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual s32 onDestroy();
	bool func_ov119_0218cc74(s32 i);
	virtual bool _01();
	static bool func_ov119_0218ca48(UnkRoundPlatform *platform, UnkRoundRider *rider);
};
NTR_SIZE_GUARD(Object224, 0x356c);

extern ActorProfile Object224_Profile;

