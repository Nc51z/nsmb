#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 364  |  ov129  |  profile @ 0x02119c9c
class Object364 : public Unk_ov129_02118440 {
public:
	Unk_ov129_020e0a18 _97c[21]; // 0x97c
	Unk_ov129_020c0bdc _d6c; // 0xd6c
	Unk_ov130_02125b30 _e68; // 0xe68
	Unk_ov130_02125b30 _ea0; // 0xea0
	Unk_ov127_0209fbfc _ed8; // 0xed8
	Unk_ov129_020bcb58 _23cc; // 0x23cc
	Vec2_32 _23e0; // 0x23e0
	Vec2_32 _23ec; // 0x23ec
	u8 _pad0[0x58];

	static void *create();
	inline Object364() {};
	inline ~Object364() {};
};
NTR_SIZE_GUARD(Object364, 0x2450);

extern ObjectProfile Object364_Profile;

