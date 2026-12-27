#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 174  |  ov088  |  profile @ 0x02182440
class Object174 : public Unk_ov010_021257d0 {
public:
	u8 _pad0[0xc];
	RotatingPlatform rotatingPlatform; // 0x430
	Vec3_32 _4a0; // 0x4a0
	u8 _pad1[0x10];
	Vec3_32 _4c0; // 0x4c0
	u8 _pad2[0xc];

	static void *create();
	inline Object174() {};
	inline ~Object174() {};

	void func_ov088_021807cc();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object174, 0x4dc);

extern ActorProfile Object174_Profile;

