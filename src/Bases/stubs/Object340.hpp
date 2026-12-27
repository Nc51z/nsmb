#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 340  |  ov128  |  profile @ 0x020ff76c
class Object340 : public Unk_ov128_020fdf28 {
public:
	Unk_ov127_0209f010 _2ddc; // 0x2ddc
	u8 _pad0[0x26c];

	static void *create();
	inline Object340() {};
	inline ~Object340() {};
};
NTR_SIZE_GUARD(Object340, 0x33b8);

extern ObjectProfile Object340_Profile;

