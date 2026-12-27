#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 161  |  ov010  |  profile @ 0x02125904
class Object161 : public Unk_ov010_021257d0 {
public:
	typedef bool (Object161::*StateFunction)(u32);

	u8 _pad0[0xc];
	RotatingPlatform rotatingPlatform; // 0x430
	u8 _pad1[0x8];
	Vec3_32 _4a8; // 0x4a8
	Vec3_32 _4b8; // 0x4b8
	StateFunction updateFunction; // 0x4c8
	u8 _pad_4d0[0xa];
	s8 updateStep; // 0x4da
	u8 _pad_4db[0x5];

	static void *create();
	inline Object161() {};
	inline ~Object161() {};

	virtual bool onHeapCreated();
	virtual s32 onDestroy();
	static bool loadResources();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object161, 0x4e0);

extern ActorProfile Object161_Profile;

