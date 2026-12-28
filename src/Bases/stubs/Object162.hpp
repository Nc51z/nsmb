#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 162  |  ov010  |  profile @ 0x02125a4c
class Object162 : public Unk_ov010_021257d0 {
public:
	typedef bool (Object162::*StateFunction)(u32);

	StateFunction updateFunction; // 0x430
	RotatingPlatform rotatingPlatform; // 0x438
	FxRect bounds; // 0x4a8
	Vec3_32 _4b8; // 0x4b8
	s32 offset; // 0x4c8
	s32 limits[2]; // 0x4cc
	s32 width; // 0x4d4
	s32 halfWidth; // 0x4d8
	s32 triggered; // 0x4dc
	s16 maxSpeed; // 0x4e0
	s16 speed; // 0x4e2
	s8 updateStep; // 0x4e4
	u8 startDirection; // 0x4e5

	static void *create();
	inline Object162() {};
	inline ~Object162() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual bool _01();

	bool func_ov010_020dc298(u32);
	bool func_ov010_020dc3b0(u32);
	void updateState(u32);
	bool switchState(StateFunction, u32);
};
NTR_SIZE_GUARD(Object162, 0x4e8);

extern ActorProfile Object162_Profile;

// MainProfileTable slot 163  |  ov010  |  profile @ 0x02125a58
class Object163 : public StageEntity {
public:
	static void *create();
	inline Object163() {};
	inline ~Object163() {};
};

extern ActorProfile Object163_Profile;

