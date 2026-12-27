#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 215  |  ov118  |  profile @ 0x0218fd88
class Object215 : public StageEntity {
public:
	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	u8 _pad0[0x34];

	static void *create();
	inline Object215() {};
	inline ~Object215() {};

	static bool loadResources();
};
NTR_SIZE_GUARD(Object215, 0x528);

extern ActorProfile Object215_Profile;

