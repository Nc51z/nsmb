#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 340  |  ov128  |  profile @ 0x020ff76c
class Object340 : public Unk_ov128_020fdf28 {
public:
	Unk_ov127_0209f010 _2ddc; // 0x2ddc
	u8 _pad_314c[0x22a];
	u8 _3376; // 0x3376
	u8 _pad_3377[0x1];
	s32 _3378; // 0x3378
	s32 _337c; // 0x337c
	u8 _pad_3380[0x8];
	u16 _3388; // 0x3388
	u8 _pad_338a[0x4];
	u16 _338e; // 0x338e
	u8 _pad_3390[0x1d];
	u8 _33ad; // 0x33ad
	u8 _pad_33ae[0x2];
	u8 _33b0; // 0x33b0
	u8 _33b1; // 0x33b1
	u8 _pad_33b2[0x1];
	u8 _33b3; // 0x33b3
	u8 _pad_33b4[0x4];

	static void *create();
	inline Object340() {};
	inline ~Object340() {};

	void func_ov128_020d9454();
	void func_ov128_020d9488();
	void func_ov128_020d955c();
	void func_ov128_020d9c18();
	void func_ov128_020d9de8();
	void func_ov128_020daf80(u32, u32);
	void func_ov128_020db0a8();
	bool func_ov128_020db184();
	void func_ov128_020d9a00(u32, u32);
	void func_ov128_020d9850();
	void func_ov128_020d97c0();
	void func_ov128_020d995c();
};
NTR_SIZE_GUARD(Object340, 0x33b8);

extern ObjectProfile Object340_Profile;

