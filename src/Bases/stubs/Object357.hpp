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
class Unk_ov128_020f6b38 {
public:
	u8 _pad_000[0x24];
	u8 _024; // 0x024
	u8 _pad_025[0x3];

	void func_ov128_020f6d94();
};

class Unk_ov128_020f6bb0 {
public:
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0x4];
	s32 _014; // 0x014
	s32 _018; // 0x018
	s32 _01c; // 0x01c
	u16 _020; // 0x020
	u16 _022; // 0x022
	u8 _024; // 0x024
	u8 _pad_025[0x3];

	void func_ov128_020f6c28();

	void func_ov128_020f6cf0(Vec2_32 *, u32, Vec2_32 *);
};
NTR_SIZE_GUARD(Unk_ov128_020f6bb0, 0x28);

class Unk_ov128_020f6ef4 {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0x4];
	s32 _014; // 0x014
	s32 _018; // 0x018
	u8 _pad_01c[0x34];
	s32 _050; // 0x050
	s32 _054; // 0x054
	u32 _058; // 0x058
	u8 _pad_05c[0x10];

	void func_ov128_020f6ef4();
	void func_ov128_020f7064();
	void func_ov128_020f708c();
	bool func_ov128_020f6f14();
};

class Unk_ov128_020f76d8 {
public:
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
	u8 _pad_00c[0x4];
	s32 _010; // 0x010
	s32 _014; // 0x014
	u8 _018; // 0x018
	u8 _pad_019[0x3];

	void func_ov128_020f7844();

	void func_ov128_020f7818(Vec2_32 *, Vec2_32 *);
};

class Unk_ov128_020f7750 {
public:
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
	u8 _pad_00c[0xc];
	u8 _018; // 0x018
	u8 _pad_019[0xf];

	void func_ov128_020f7750();
};
NTR_SIZE_GUARD(Unk_ov128_020f7750, 0x28);

class Object357 : public Unk_ov128_020bb3b4 {
public:
	Unk_Object357 _2520; // 0x2520
	Unk_ov128_020f7954 _258c[64]; // 0x258c
	Unk_ov128_020f7940 _2c8c[64]; // 0x2c8c
	u8 _pad_368c[0x18];
	s32 _36a4; // 0x36a4
	u8 _pad_36a8[0x4];
	s32 _36ac; // 0x36ac
	s32 _36b0; // 0x36b0
	u8 _pad_36b4[0x8];
	s32 _36bc; // 0x36bc
	u8 _pad_36c0[0x4];
	Unk_ov130_02125b30 _36c4; // 0x36c4
	Unk_ov130_02125b30 _36fc; // 0x36fc
	u8 _pad4[0x8];

	static void *create();
	inline Object357() {};
	inline ~Object357() {};
};
NTR_SIZE_GUARD(Object357, 0x373c);

extern ObjectProfile Object357_Profile;

