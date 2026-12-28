#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 349  |  ov128  |  profile @ 0x020feea8
class Unk_ov128_020cbcec {
public:
	u8 _pad_000[0x2c];
	s32 _02c; // 0x02c
	s32 _030; // 0x030
	u8 _pad_034[0x7];
	u8 _03b; // 0x03b
	u8 _pad_03c[0x4];

	void func_ov128_020cbf94(u32);
};
NTR_SIZE_GUARD(Unk_ov128_020cbcec, 0x40);

class Unk_ov128_020cbf4c {
public:
	u8 _pad_000[0x3c];
};

class Object349 : public Unk_ov128_020fdf28 {
public:
	Unk_ov127_0209f010 _2ddc; // 0x2ddc
	Unk_ov128_020ce2b4 _314c[5]; // 0x314c
	Unk_ov128_020ce280 _328c[5]; // 0x328c
	u8 _pad_33cc[0xe];
	s16 _33da; // 0x33da
	u8 _pad_33dc[0x4];

	static void *create();
	inline Object349() {};
	inline ~Object349() {};

	bool func_ov128_020cd108();
	void func_ov128_020cd144();
};
NTR_SIZE_GUARD(Object349, 0x33e0);

extern ObjectProfile Object349_Profile;

