#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 357  |  ov128  |  profile @ 0x02100a34
class Object357 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0x4];
	Vec2_32 _2524; // 0x2524
	Vec2_32 _2530; // 0x2530
	Vec2_32 _253c; // 0x253c
	Vec2_32 _2548; // 0x2548
	Vec2_32 _2554; // 0x2554
	Vec2_32 _2560; // 0x2560
	u8 _pad1[0x10];
	Vec2_32 _257c; // 0x257c
	u8 _pad2[0x4];
	Unk_ov128_020f7954 _258c[64]; // 0x258c
	Unk_ov128_020f7940 _2c8c[64]; // 0x2c8c
	u8 _pad3[0x38];
	Unk_ov130_02125b30 _36c4; // 0x36c4
	Unk_ov130_02125b30 _36fc; // 0x36fc
	u8 _pad4[0x8];

	static void *create();
	inline Object357() {};
	inline ~Object357() {};
};
NTR_SIZE_GUARD(Object357, 0x373c);

extern ObjectProfile Object357_Profile;

