#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 119  |  ov015  |  profile @ 0x02134728
class Object119 : public StageEntity {
public:
	BlendModelAnm blendModelAnm; // 0x3f4
	RotatingPlatform _4b8; // 0x4b8
	RotatingPlatform _528; // 0x528
	RotatingPlatform _598; // 0x598
	u8 _pad0[0x10];
	Vec3_32 _618; // 0x618
	Vec3_32 _628; // 0x628
	Vec3_32 _638; // 0x638
	Vec3_32 _648; // 0x648
	Vec2_32 _658; // 0x658
	u8 _pad1[0x48];
	Vec3_16 _6ac; // 0x6ac
	Vec3_16 _6b8; // 0x6b8
	Vec3_16 _6c4; // 0x6c4
	u8 _pad2[0x4c];
	Vec3_32 _71c; // 0x71c

	static void *create();
	inline Object119() {};
	inline ~Object119() {};
};
NTR_SIZE_GUARD(Object119, 0x72c);

extern ActorProfile Object119_Profile;

