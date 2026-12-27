#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 248  |  ov042  |  profile @ 0x02151d74
class Object248 : public StageEntity {
public:
	Model _3f4; // 0x3f4
	Model _484; // 0x484
	Model _514; // 0x514
	ModelAnm modelAnm; // 0x5a4
	u8 _pad0[0x1c];
	Collider collider; // 0x668
	Vec3_32 _6d4; // 0x6d4
	Vec3_32 _6e4; // 0x6e4
	Vec3_32 _6f4; // 0x6f4
	Vec3_32 _704[16]; // 0x704
	Vec3_32 _804; // 0x804
	Vec3_32 _814; // 0x814
	Vec3_32 _824[16]; // 0x824
	Vec3_16 _924; // 0x924
	Vec3_16 _930; // 0x930
	Vec3_16 _93c[16]; // 0x93c
	u8 _pad1[0x4];
	Vec3_32 _a00; // 0xa00
	u8 _pad2[0x34];

	static void *create();
	Object248();
	inline ~Object248() {};
};
NTR_SIZE_GUARD(Object248, 0xa44);

extern ActorProfile Object248_Profile;

