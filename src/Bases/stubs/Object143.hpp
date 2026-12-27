#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 143  |  ov025  |  profile @ 0x02141bb8
class Object143 : public StageEntity {
public:
	ModelAnm modelAnm[5]; // 0x3f4
	u8 _pad0[0x24];
	ActiveCollider activeCollider[5]; // 0x760
	Vec3_32 _ad0; // 0xad0
	Vec3_32 _ae0[48]; // 0xae0
	u8 _pad1[0x1e0];
	Vec3_32 _fc0[5]; // 0xfc0
	u8 _pad2[0x4c];

	static void *create();
	inline Object143() {};
	inline ~Object143() {};
};
NTR_SIZE_GUARD(Object143, 0x105c);

extern ActorProfile Object143_Profile;

