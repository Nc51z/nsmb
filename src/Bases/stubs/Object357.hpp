#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

struct Unk_Object357 {
	u32 _00;
	Vec2_32 _04; // 0x04
	Vec2_32 _10; // 0x10
	Vec2_32 _1c; // 0x1c
	Vec2_32 _28; // 0x28
	Vec2_32 _34; // 0x34
	Vec2_32 _40; // 0x40
	u8 _pad_4c[0x10];
	Vec2_32 _5c; // 0x5c
	u32 _68;
};
NTR_SIZE_GUARD(Unk_Object357, 0x6c);

// MainProfileTable slot 357  |  ov128  |  profile @ 0x02100a34
class Object357 : public Unk_ov128_020bb3b4 {
public:
	Unk_Object357 _2520; // 0x2520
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

