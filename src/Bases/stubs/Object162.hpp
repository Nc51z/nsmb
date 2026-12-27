#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 162  |  ov010  |  profile @ 0x02125a4c
class Object162 : public Unk_ov010_021257d0 {
public:
	u8 _pad0[0x14];
	RotatingPlatform rotatingPlatform; // 0x438
	u8 _pad1[0x10];
	Vec3_32 _4b8; // 0x4b8
	u8 _pad2[0x20];

	static void *create();
	inline Object162() {};
	inline ~Object162() {};
};
NTR_SIZE_GUARD(Object162, 0x4e8);

extern ActorProfile Object162_Profile;

// MainProfileTable slot 163  |  ov010  |  profile @ 0x02125a58
class Object163 : public StageEntity {
public:
	static void *create();
	inline Object163() {};
	inline ~Object163() {};
};

extern ActorProfile Object163_Profile;

