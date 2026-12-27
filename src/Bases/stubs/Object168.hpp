#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 168  |  ov020  |  profile @ 0x02133090
class Object168 : public StageEntity {
public:
	Texture texture[5]; // 0x3f4
	u8 _pad0[0xa0];
	Collider collider; // 0x4bc
	u8 _pad1[0x10];
	ActiveCollider activeCollider[3]; // 0x538
	RotatingPlatform rotatingPlatform[2]; // 0x748
	Vec2_32 _828; // 0x828
	u8 _pad2[0x18];
	Vec2_32 _84c[3]; // 0x84c
	Vec2_32 _870[2]; // 0x870
	u8 _pad3[0x34];

	static void *create();
	inline Object168() {};
	inline ~Object168() {};

	static bool loadResources();
};
NTR_SIZE_GUARD(Object168, 0x8bc);

extern ActorProfile Object168_Profile;

