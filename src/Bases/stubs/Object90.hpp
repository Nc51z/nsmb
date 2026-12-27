#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 90  |  ov027  |  profile @ 0x0213cd18
class Object90 : public StageEntity {
public:
	ModelAnm modelAnm[2]; // 0x3f4
	u8 _pad0[0x10];

	static void *create();
	inline Object90() {};
	inline ~Object90() {};

	static bool loadResources();
};
NTR_SIZE_GUARD(Object90, 0x554);

extern ActorProfile Object90_Profile;

