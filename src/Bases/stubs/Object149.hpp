#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 149  |  ov026  |  profile @ 0x0213d878
class Object149 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	Animation animation; // 0x49c
	u8 _pad0[0x10];
	Vec3_32 _4cc; // 0x4cc
	u8 _pad1[0x1c];

	static void *create();
	inline Object149() {};
	inline ~Object149() {};
};
NTR_SIZE_GUARD(Object149, 0x4f8);

extern ActorProfile Object149_Profile;

