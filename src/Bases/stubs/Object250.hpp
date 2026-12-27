#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 250  |  ov098  |  profile @ 0x02189478
class Object250 : public Unk_ov010_02123dc4 {
public:
	u8 _pad0[0x4];
	Vec2_32 _4a0[3]; // 0x4a0
	Vec2_32 _4c4[9]; // 0x4c4
	Vec2_32 _530; // 0x530
	u8 _pad1[0xc];
	Vec3_32 _548; // 0x548
	u8 _pad2[0x34];
	Model model; // 0x58c
	Collider collider; // 0x61c
	Vec3_32 _688; // 0x688
	Vec3_32 _698; // 0x698
	Vec2_32 _6a8; // 0x6a8
	u8 _pad3[0x4c];

	static void *create();
	inline Object250() {};
	inline ~Object250() {};

	void func_ov098_02185e38();
	void func_ov098_02185e80();
	void func_ov098_02185f00();

	static bool loadResources();
};
NTR_SIZE_GUARD(Object250, 0x700);

extern ActorProfile Object250_Profile;

