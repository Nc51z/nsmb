#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 340  |  ov128  |  profile @ 0x020ff76c
struct Object340_314c {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u16 _0c; // 0x0c
	u16 _0e; // 0x0e
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _13; // 0x13
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _pad_17[0x1];
};
NTR_SIZE_GUARD(Object340_314c, 0x18);

struct Object340_332c {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u16 _0c; // 0x0c
	u16 _0e; // 0x0e
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _pad_13[0x1];
};
NTR_SIZE_GUARD(Object340_332c, 0x14);

class Object340 : public Unk_ov128_020fdf28 {
public:
	typedef void (Object340::*StateFunc)();
	typedef void (Object340::*StateFunc1)(u32);
	typedef bool (Object340::*StateTest)();
	Unk_ov127_0209f010 _2ddc; // 0x2ddc
	Object340_314c _314c[20]; // 0x314c
	Object340_332c _332c[3]; // 0x332c
	s32 _3368; // 0x3368
	s32 _336c; // 0x336c
	u16 _3370; // 0x3370
	u8 _pad_3372[0x2];
	u8 _3374; // 0x3374
	u8 _3375; // 0x3375
	u8 _3376; // 0x3376
	u8 _pad_3377[0x1];
	s32 _3378; // 0x3378
	s32 _337c; // 0x337c
	u8 _pad_3380[0x4];
	u16 _3384; // 0x3384
	u16 _3386; // 0x3386
	u16 _3388; // 0x3388
	s16 _338a; // 0x338a
	s16 _338c; // 0x338c
	u16 _338e; // 0x338e
	u8 _pad_3390[0x2];
	u8 _3392[2]; // 0x3392
	u8 _3394[2]; // 0x3394
	u8 _3396[11]; // 0x3396
	u8 _pad_33a1[0xc];
	u8 _33ad; // 0x33ad
	u8 _33ae; // 0x33ae
	u8 _33af; // 0x33af
	u8 _33b0; // 0x33b0
	u8 _33b1; // 0x33b1
	u8 _33b2; // 0x33b2
	u8 _33b3; // 0x33b3
	u8 _33b4; // 0x33b4
	u8 _pad_33b5[0x3];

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

	void func_ov128_020d9514();
	void func_ov128_020d9548();
	void func_ov128_020d9b90(u32);
	void func_ov128_020d9c1c(u32);
	void func_ov128_020da198();
	void func_ov128_020da6bc();
	void func_ov128_020da728();
	void func_ov128_020da7a4();
	void func_ov128_020da824();
	void func_ov128_020dadf0();
	void func_ov128_020daf18(u32, u32);
	void func_ov128_020dafe8(u32, u32);
	void func_ov128_020db024(u32, u32);
	void func_ov128_020da950();

	s32 func_ov128_020db0bc();

	void func_ov128_020d96d8(u32);
	void func_ov128_020da330();
	bool func_ov128_020d9744();

	void func_ov128_020daf3c();
	bool func_ov128_020db1e4(u32, u32);
};
NTR_SIZE_GUARD(Object340, 0x33b8);

extern ObjectProfile Object340_Profile;

