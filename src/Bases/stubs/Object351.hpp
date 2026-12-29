#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 351  |  ov128  |  profile @ 0x020ff9a0
class Unk_ov128_020dbb88 {
public:
	u8 _pad_000[0x3c];
};
NTR_SIZE_GUARD(Unk_ov128_020dbb88, 0x3c);

class Object351 : public Unk_ov128_020fdf28 {
public:
	Unk_ov127_0209f010 _2ddc; // 0x2ddc
	Unk_ov128_020dcb94 _314c[80]; // 0x314c
	u8 _pad0[0x8];

	static void *create();
	inline Object351() {};
	inline ~Object351() {};
	void func_ov128_020dc270();
};
NTR_SIZE_GUARD(Object351, 0x4414);

extern ObjectProfile Object351_Profile;

