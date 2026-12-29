#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 376  |  ov129  |  profile @ 0x0211ba78
class Unk_ov129_021139ec {
public:
	u8 _pad_000[0x48];
};

class Object376 : public Unk_ov129_020ba238 {
public:
	u32 _f04[2]; // 0xf04
	Unk_ov129_020c33b8 _f0c[3]; // 0xf0c
	Unk_ov129_02114efc _12e4[6]; // 0x12e4
	Unk_ov129_02114ec0 _2694[8]; // 0x2694
	u8 _pad_28d4[0x10c];
	s32 _29e0; // 0x29e0
	u8 _pad_29e4[0x14];
	Unk_ov129_02114ebc _29f8[4]; // 0x29f8
	Unk_ov129_02114ebc _2a08[4]; // 0x2a08
	u8 _pad1[0x20c];

	static void *create();
	inline Object376() {};
	inline ~Object376() {};

	void func_ov129_02114678();
	void func_ov129_0211483c();
	bool func_ov129_021147fc();
};
NTR_SIZE_GUARD(Object376, 0x2c24);

extern ObjectProfile Object376_Profile;

