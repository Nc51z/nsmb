#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 174  |  ov088  |  profile @ 0x02182440
class Object174 : public Unk_ov010_021257d0 {
public:
	typedef bool (Object174::*StateFunction)(u32);

	u8 _pad0[0xc];
	RotatingPlatform rotatingPlatform; // 0x430
	Vec3_32 _4a0; // 0x4a0
	StateFunction updateFunction; // 0x4b0
	u8 _pad_4b8[0x8];
	Vec3_32 _4c0; // 0x4c0
	u8 _pad_4d0[0x8];
	s8 updateStep; // 0x4d8
	u8 _pad_4d9[0x3];

	static void *create();
	inline Object174() {};
	inline ~Object174() {};

	void func_ov088_021807cc();

	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object174, 0x4dc);

extern ActorProfile Object174_Profile;

