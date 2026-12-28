#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 360  |  ov129  |  profile @ 0x0211a01c
class Unk_ov129_020e5bb0 {
public:
	u8 _pad_000[0x48];
};

class Object360 : public Unk_ov129_020ba238 {
public:
	Unk_ov129_020bf818 _f0c[4]; // 0xf0c
	Unk_ov127_020a3280 _136c[6]; // 0x136c
	Unk_ov129_020e7228 _1b64[16]; // 0x1b64
	Unk_ov129_020e71f0 _1ea4[8]; // 0x1ea4
	Unk_ov129_020e71b8 _2044[8]; // 0x2044
	Unk_ov129_020e717c _21e4[8]; // 0x21e4
	u8 _pad0[0x430];
	Unk_ov129_020c0bdc _2854; // 0x2854
	u8 _pad1[0x40];
	Unk_ov130_02125664 _2990; // 0x2990

	static void *create();
	inline Object360() {};
	inline ~Object360() {};

	void func_ov129_020e6510();
};
NTR_SIZE_GUARD(Object360, 0x2a34);

extern ObjectProfile Object360_Profile;

