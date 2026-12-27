#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 198  |  ov088  |  profile @ 0x021822e0
class Object198 : public StageEntity {
public:
	Texture texture; // 0x3f4
	u8 _pad0[0x50];
	RotatingPlatform rotatingPlatform; // 0x44c
	u8 _pad1[0x1c];

	static void *create();
	inline Object198() {};
	inline ~Object198() {};

	static bool loadResources();
};
NTR_SIZE_GUARD(Object198, 0x4d8);

extern ActorProfile Object198_Profile;

