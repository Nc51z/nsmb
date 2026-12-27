#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 376  |  ov129  |  profile @ 0x0211ba78
class Object376 : public Unk_ov129_020ba238 {
public:
	Unk_ov129_020c33b8 _f0c[3]; // 0xf0c
	Unk_ov129_02114efc _12e4[6]; // 0x12e4
	Unk_ov129_02114ec0 _2694[8]; // 0x2694
	u8 _pad0[0x124];
	Unk_ov129_02114ebc _29f8[4]; // 0x29f8
	Unk_ov129_02114ebc _2a08[4]; // 0x2a08
	u8 _pad1[0x20c];

	static void *create();
	inline Object376() {};
	inline ~Object376() {};
};
NTR_SIZE_GUARD(Object376, 0x2c24);

extern ObjectProfile Object376_Profile;

