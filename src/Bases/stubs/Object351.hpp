#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 351  |  ov128  |  profile @ 0x020ff9a0
class Unk_ov128_020dbb88 {
public:
	u8 _pad_000[0x10];
	s32 _010; // 0x010
	s32 _014; // 0x014
	u8 _pad_018[0x18];
	s32 _030; // 0x030
	u8 _pad_034[0x4];
	u8 _038; // 0x038
	u8 _039; // 0x039
	u8 _03a; // 0x03a
	u8 _pad_03b[0x1];
};
NTR_SIZE_GUARD(Unk_ov128_020dbb88, 0x3c);

class Object351 : public Unk_ov128_020fdf28 {
public:
	Unk_ov127_0209f010 _2ddc; // 0x2ddc
	Unk_ov128_020dcb94 _314c[80]; // 0x314c
	s16 _440c; // 0x440c
	u16 _440e; // 0x440e
	u8 _pad_4410[0x2];
	s16 _4412; // 0x4412

	static void *create();
	inline Object351() {};
	inline ~Object351() {};
	void func_ov128_020dc270();
};
NTR_SIZE_GUARD(Object351, 0x4414);

extern ObjectProfile Object351_Profile;

