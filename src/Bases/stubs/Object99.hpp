#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 99  |  ov081  |  profile @ 0x0217b714
class Object99 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	Model model; // 0x49c
	u8 _pad0[0x8];
	ActiveCollider activeCollider; // 0x534
	Vec3_32 _5e4; // 0x5e4
	u8 _pad1[0xc];

	static void *create();
	inline Object99() {};
	inline ~Object99() {};
};
NTR_SIZE_GUARD(Object99, 0x600);

extern ActorProfile Object99_Profile;

