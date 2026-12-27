#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 161  |  ov010  |  profile @ 0x02125904
class Object161 : public Unk_ov010_021257d0 {
public:
	typedef bool (Object161::*StateFunction)(u32);
	u8 _pad_424[0xa];
	u8 _42e; // 0x42e
	u8 _pad_42f[0x1];
	RotatingPlatform rotatingPlatform; // 0x430
	s32 _4a0[2]; // 0x4a0
	Vec3_32 _4a8; // 0x4a8
	Vec3_32 _4b8; // 0x4b8
	StateFunction updateFunction; // 0x4c8
	s32 _4d0; // 0x4d0
	s32 _4d4; // 0x4d4
	s16 _4d8; // 0x4d8
	s8 updateStep; // 0x4da
	u8 _4db; // 0x4db
	u8 _4dc; // 0x4dc
	u8 _pad_4dd[0x3];

	static void *create();
	inline Object161() {};
	inline ~Object161() {};

	virtual bool onHeapCreated();
	virtual s32 onDestroy();
	static bool loadResources();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	bool func_ov010_020db9a0(u32);
	bool func_ov010_020dbab8(u32);

	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object161, 0x4e0);

extern ActorProfile Object161_Profile;

