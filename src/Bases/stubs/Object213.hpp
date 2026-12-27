#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 213  |  ov117  |  profile @ 0x0218e0b0
class Object213 : public StageEntity {
public:
	Model model[2]; // 0x3f4
	Vec3_16 _514; // 0x514
	Collider collider; // 0x520
	u8 _pad0[0x14];

	static void *create();
	inline Object213() {};
	inline ~Object213() {};

	static bool loadResources();
};
NTR_SIZE_GUARD(Object213, 0x5a0);

extern ActorProfile Object213_Profile;

