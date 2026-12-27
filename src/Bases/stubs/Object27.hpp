#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 27  |  ov042  |  profile @ 0x02151fb0
class Object27 : public StageEntity {
public:
	Model model; // 0x3f4
	SegmentPlatform segmentPlatform; // 0x484
	ActiveCollider _4f4; // 0x4f4
	u8 _pad_5a4[0x20];
	void (Object27::**_5c4)(); // 0x5c4
	s32 _5c8; // 0x5c8
	u8 _pad_5cc[0x12];
	u16 _5de; // 0x5de
	u8 _pad_5e0[0x3];
	s8 _5e3; // 0x5e3

	static void *create();
	inline Object27() {};
	inline ~Object27() {};

	void func_ov042_02149af0();

	virtual void pendingDestroy();
	static bool loadResources();
	void func_ov042_02149e6c();

	virtual bool onHeapCreated();

	virtual s32 onDestroy();
	virtual void _26();
	bool func_ov042_0214a824(void (Object27::**)());
	void func_ov042_0214a7dc();
};
NTR_SIZE_GUARD(Object27, 0x5e4);

extern ActorProfile Object27_Profile;

// MainProfileTable slot 238  |  ov042  |  profile @ 0x02151fbc
class Object238 : public Object27 {
public:
	static void *create();
	inline Object238() {};
	inline ~Object238() {};

	static bool loadResources();
};
NTR_SIZE_GUARD(Object238, 0x5e4);

extern ActorProfile Object238_Profile;

