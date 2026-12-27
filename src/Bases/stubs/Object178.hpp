#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 178  |  ov020  |  profile @ 0x02133414
class Object178 : public Unk_ov010_021257d0 {
public:
	u8 _pad0[0xc];
	RotatingPlatform rotatingPlatform; // 0x430
	u8 _pad1[0x4];

	static void *create();
	inline Object178() {};
	inline ~Object178() {};

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object178, 0x4a4);

extern ActorProfile Object178_Profile;

