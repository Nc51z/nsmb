#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 72  |  ov054  |  profile @ 0x0217067c
class Object72 : public StageEntity {
public:
	u8 _pad0[0x4];
	Collider collider; // 0x3f8
	Vec3_32 _464; // 0x464
	u8 _pad1[0xc];

	static void *create();
	inline Object72() {};
	inline ~Object72() {};

	void func_ov054_02167900();
};
NTR_SIZE_GUARD(Object72, 0x480);

extern ActorProfile Object72_Profile;

