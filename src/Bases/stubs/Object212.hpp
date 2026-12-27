#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 212  |  ov116  |  profile @ 0x0218f168
class Object212 : public StageEntity {
public:
	Model model[4]; // 0x3f4
	u8 _pad0[0x4];
	Vec3_32 _638; // 0x638
	Vec3_32 _648; // 0x648
	Vec3_32 _658; // 0x658
	Vec3_32 _668; // 0x668
	Vec3_32 _678; // 0x678
	Vec3_16 _688; // 0x688
	u8 _pad_694[0x2c];
	s16 _6c0; // 0x6c0
	u8 _pad_6c2[0x6];

	static void *create();
	inline Object212() {};
	inline ~Object212() {};

	static bool loadResources();

	bool func_ov116_0218dd6c(u32);
};
NTR_SIZE_GUARD(Object212, 0x6c8);

extern ActorProfile Object212_Profile;

