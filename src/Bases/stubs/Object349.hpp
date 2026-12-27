#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 349  |  ov128  |  profile @ 0x020feea8
class Object349 : public Unk_ov128_020fdf28 {
public:
	Unk_ov127_0209f010 _2ddc; // 0x2ddc
	Unk_ov128_020ce2b4 _314c[5]; // 0x314c
	Unk_ov128_020ce280 _328c[5]; // 0x328c
	u8 _pad0[0x14];

	static void *create();
	inline Object349() {};
	inline ~Object349() {};
};
NTR_SIZE_GUARD(Object349, 0x33e0);

extern ObjectProfile Object349_Profile;

