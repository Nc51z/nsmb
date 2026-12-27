#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 378  |  ov129  |  profile @ 0x0211b838
class Object378 : public Unk_ov129_020b9754 {
public:
	Unk_ov129_020c0bdc _0c0; // 0x0c0
	Unk_ov129_02110400 _1bc[4]; // 0x1bc
	Unk_ov129_021103ec _37c[64]; // 0x37c
	Unk_ov129_021103d8 _a7c[64]; // 0xa7c
	u8 _pad0[0x20];
	Unk_ov130_02125b30 _149c; // 0x149c
	Unk_ov130_02125b30 _14d4; // 0x14d4
	u8 _pad1[0x28];

	static void *create();
	inline Object378() {};
	inline ~Object378() {};
};
NTR_SIZE_GUARD(Object378, 0x1534);

extern ObjectProfile Object378_Profile;

