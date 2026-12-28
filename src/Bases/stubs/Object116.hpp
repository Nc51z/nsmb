#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 116  |  ov043  |  profile @ 0x02148b08
class Object116 : public StageEntity {
public:
	typedef bool (Object116::*StateFunction)(u32);

	ModelAnm _3f4; // 0x3f4
	ModelAnm _49c; // 0x49c
	ModelAnm _544; // 0x544
	Model model[5]; // 0x5ec
	Animation animation; // 0x8bc
	Unk_ov043_02147060 _8dc; // 0x8dc
	Vec3_32 _994; // 0x994
	u8 _pad0[0x10];
	Vec3_32 _9b4; // 0x9b4
	Vec3_16 _9c4; // 0x9c4
	Vec3_32 _9d0; // 0x9d0
	u8 _pad1[0x4];
	Vec3_32 _9e4[7]; // 0x9e4
	Vec3_16 _a54[7]; // 0xa54
	Vec3_32 _aa8; // 0xaa8
	StateFunction updateFunction; // 0xab8
	s16 updateStep; // 0xac0
	u8 _pad_ac2[0xe];

	static void *create();
	inline Object116() {};
	inline ~Object116() {};

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object116, 0xad0);

extern ActorProfile Object116_Profile;

