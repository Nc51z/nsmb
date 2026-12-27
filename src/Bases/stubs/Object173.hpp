#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 173  |  ov089  |  profile @ 0x0217fa50
class Object173 : public Unk_ov010_021257d0 {
public:
	u8 _pad0[0xc];
	RotatingPlatform rotatingPlatform; // 0x430
	Vec3_32 _4a0; // 0x4a0
	u8 _pad_4b0[0xc];
	s8 _4bc; // 0x4bc
	u8 _pad_4bd[0x3];

	static void *create();
	inline Object173() {};
	inline ~Object173() {};

	virtual s32 onDestroy();
	bool func_ov089_0217de74();
};
NTR_SIZE_GUARD(Object173, 0x4c0);

extern ActorProfile Object173_Profile;

