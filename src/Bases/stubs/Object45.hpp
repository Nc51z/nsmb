#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 45  |  ov057  |  profile @ 0x02175750
class Object45 : public StageEntity {
public:
	u8 _pad0[0x8];
	Vec3_32 _3fc; // 0x3fc
	Unk_ov057_021754ac _40c[7]; // 0x40c
	Vec2_32 _594[32]; // 0x594
	Model model; // 0x714
	u8 _pad1[0x4];
	Vec3_32 _7a8; // 0x7a8
	u8 _pad2[0x14];
	ModelAnm modelAnm; // 0x7cc
	Vec3_32 _874; // 0x874
	Vec3_32 _884; // 0x884
	u8 _pad3[0x14];

	static void *create();
	inline Object45() {};
	inline ~Object45() {};

	static bool loadResources();

	void func_ov057_02175128();
};
NTR_SIZE_GUARD(Object45, 0x8a8);

extern ActorProfile Object45_Profile;

