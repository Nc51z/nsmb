#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 354  |  ov128  |  profile @ 0x021005f0
struct Object354_2520 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x4];
	u16 _0c; // 0x0c
	u16 _0e; // 0x0e
	u16 _10; // 0x10
	u16 _12; // 0x12
	u16 _14; // 0x14
	u8 _16; // 0x16
	u8 _17; // 0x17
	u8 _18; // 0x18
	u8 _19; // 0x19
	u8 _1a; // 0x1a
	u8 _1b; // 0x1b
	u8 _1c; // 0x1c
	u8 _1d; // 0x1d
	u8 _1e; // 0x1e
	u8 _1f; // 0x1f
	u8 _pad_20[0x1];
	u8 _21; // 0x21
	u8 _pad_22[0x2];
};
NTR_SIZE_GUARD(Object354_2520, 0x24);

struct Object354_2760 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _08; // 0x08
	u8 _09; // 0x09
	u8 _0a; // 0x0a
	u8 _pad_0b[0x1];
};
NTR_SIZE_GUARD(Object354_2760, 0xc);

struct Object354_2820 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u8 _pad_0a[0x2];
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _pad_0f[0x1];
};
NTR_SIZE_GUARD(Object354_2820, 0x10);

struct Object354_2920 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _13; // 0x13
};
NTR_SIZE_GUARD(Object354_2920, 0x14);

struct Object354_2a60 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u8 _pad_10[0x2];
	u16 _12; // 0x12
	u16 _14; // 0x14
	u8 _pad_16[0x2];
	u8 _18; // 0x18
	u8 _19; // 0x19
	u8 _1a; // 0x1a
	u8 _pad_1b[0x1];
	u8 _1c; // 0x1c
	u8 _1d; // 0x1d
	u8 _1e; // 0x1e
	u8 _pad_1f[0x1];
};
NTR_SIZE_GUARD(Object354_2a60, 0x20);

class Object354 : public Unk_ov128_020bb3b4 {
public:
	typedef void (Object354::*StateFunc)();
	typedef void (Object354::*StateFunc1)(u32);
	Object354_2520 _2520[16]; // 0x2520
	Object354_2760 _2760[16]; // 0x2760
	Object354_2820 _2820[16]; // 0x2820
	Object354_2920 _2920[16]; // 0x2920
	Object354_2a60 _2a60[1]; // 0x2a60
	s32 _2a80; // 0x2a80
	s32 _2a84; // 0x2a84
	u8 _2a88; // 0x2a88
	u8 _2a89; // 0x2a89
	u8 _pad_2a8a[0x2];
	s32 _2a8c; // 0x2a8c
	s32 _2a90; // 0x2a90
	s32 _2a94; // 0x2a94
	s32 _2a98; // 0x2a98
	u16 _2a9c; // 0x2a9c
	u16 _2a9e; // 0x2a9e
	u8 _2aa0; // 0x2aa0
	u8 _2aa1; // 0x2aa1
	u8 _2aa2; // 0x2aa2
	u8 _2aa3; // 0x2aa3
	u8 _2aa4; // 0x2aa4
	u8 _2aa5; // 0x2aa5
	u8 _pad_2aa6[0x2];
	s32 _2aa8; // 0x2aa8
	s32 _2aac; // 0x2aac
	s32 _2ab0; // 0x2ab0
	s32 _2ab4; // 0x2ab4
	s32 _2ab8; // 0x2ab8
	s32 _2abc; // 0x2abc
	s32 _2ac0; // 0x2ac0
	u8 _pad_2ac4[0x4];
	s32 _2ac8; // 0x2ac8
	u16 _2acc; // 0x2acc
	u16 _2ace; // 0x2ace
	u16 _2ad0; // 0x2ad0
	u8 _pad_2ad2[0x2];
	u16 _2ad4; // 0x2ad4
	u8 _pad_2ad6[0x2];
	u16 _2ad8; // 0x2ad8
	u8 _2ada; // 0x2ada
	u8 _2adb; // 0x2adb
	u8 _2adc; // 0x2adc
	u8 _2add; // 0x2add
	u8 _pad_2ade[0x1];
	u8 _2adf; // 0x2adf
	u8 _2ae0; // 0x2ae0
	u8 _2ae1; // 0x2ae1
	u8 _2ae2; // 0x2ae2
	u8 _pad_2ae3[0x1];
	u8 _2ae4; // 0x2ae4
	u8 _pad_2ae5[0x1];
	u8 _2ae6; // 0x2ae6
	u8 _2ae7; // 0x2ae7

	static void *create();
	inline Object354() {};
	inline ~Object354() {};

	void func_ov128_020e9108();
	void func_ov128_020e9344();
	void func_ov128_020e9b00();
	void func_ov128_020e9be4();
	void func_ov128_020ea608();
	bool func_ov128_020ec4c4();
	void func_ov128_020ea1ac();
	void func_ov128_020ea78c();
	void func_ov128_020ea490();
	void func_ov128_020eaa20();
	void func_ov128_020e9c20();
	void func_ov128_020e9b98();
	void func_ov128_020e9184();

	void func_ov128_020e9a70();

	void func_ov128_020e916c();
	void func_ov128_020e9aec();
	void func_ov128_020e9be8();
	void func_ov128_020e9c0c();
	void func_ov128_020e9c98(u32);
	void func_ov128_020e9d44(u32);
	void func_ov128_020e9ed0(u32);
	void func_ov128_020e9f6c(u32);
	void func_ov128_020ea0c8(u32);
	void func_ov128_020ea198();
	void func_ov128_020ea230();
	void func_ov128_020ea29c();
	void func_ov128_020ea4f8();
	void func_ov128_020eae54(u32);
	void func_ov128_020eb2d4(u32);
	void func_ov128_020eb778();
	void func_ov128_020eb8b4(u32);
	void func_ov128_020ebe10();
	void func_ov128_020ec258();
	void func_ov128_020eb6b4(u32);
	bool func_ov128_020eb5b8(u32);
	void func_ov128_020ea594(u32);

	void func_ov128_020eb420(u32);
	void func_ov128_020eb49c(u32);
	void func_ov128_020eb7b0(u32);
	void func_ov128_020ead40(u32);
	void func_ov128_020eab90(u32);

	void func_ov128_020ea674();
	void func_ov128_020ea718();
	void func_ov128_020eb0dc(u32);
	void func_ov128_020ea808();

	void func_ov128_020e9a18();
	void func_ov128_020ea0f4();
	void func_ov128_020eb940(u32, u32);
	bool func_ov128_020ec524(u32, u32);

	s32 func_ov128_020ea258();
};
NTR_SIZE_GUARD(Object354, 0x2ae8);

extern ObjectProfile Object354_Profile;

