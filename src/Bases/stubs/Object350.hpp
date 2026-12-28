#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 350  |  ov128  |  profile @ 0x02100000
struct Object350_2568 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _13; // 0x13
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _pad_16[0x2];
};
NTR_SIZE_GUARD(Object350_2568, 0x18);

class Object350 : public Unk_ov128_020bb3b4 {
public:
	typedef void (Object350::*StateFunc)();
	typedef void (Object350::*StateFunc1)(u32);
	s32 _2520; // 0x2520
	s32 _2524; // 0x2524
	s32 _2528; // 0x2528
	s32 _252c; // 0x252c
	u16 _2530; // 0x2530
	u8 _pad_2532[0x2];
	u8 _2534; // 0x2534
	u8 _2535; // 0x2535
	u8 _2536; // 0x2536
	u8 _2537; // 0x2537
	s32 _2538; // 0x2538
	s32 _253c; // 0x253c
	u16 _2540; // 0x2540
	u16 _2542; // 0x2542
	u8 _2544; // 0x2544
	u8 _2545; // 0x2545
	u8 _2546; // 0x2546
	u8 _pad_2547[0x1];
	s32 _2548; // 0x2548
	s32 _254c; // 0x254c
	u16 _2550; // 0x2550
	u8 _2552; // 0x2552
	u8 _2553; // 0x2553
	u8 _pad_2554[0x10];
	u8 _2564; // 0x2564
	u8 _pad_2565[0x3];
	Object350_2568 _2568[64]; // 0x2568
	s32 _2b68; // 0x2b68
	s32 _2b6c; // 0x2b6c
	u8 _pad_2b70[0x8];
	s32 _2b78; // 0x2b78
	s32 _2b7c; // 0x2b7c
	u8 _pad_2b80[0x4];
	s32 _2b84[36]; // 0x2b84
	s32 _2c14[36]; // 0x2c14
	u8 _pad_2ca4[0x4];
	u16 _2ca8[36]; // 0x2ca8
	u16 _2cf0[36]; // 0x2cf0
	u16 _2d38[36]; // 0x2d38
	u16 _2d80; // 0x2d80
	u16 _2d82; // 0x2d82
	u16 _2d84; // 0x2d84
	u16 _2d86; // 0x2d86
	u8 _pad_2d88[0x32];
	u8 _2dba[36]; // 0x2dba
	u8 _2dde[36]; // 0x2dde
	u8 _2e02[36]; // 0x2e02
	u8 _2e26[36]; // 0x2e26
	u8 _2e4a[36]; // 0x2e4a
	u8 _2e6e[32]; // 0x2e6e
	u8 _2e8e[16]; // 0x2e8e
	u8 _2e9e; // 0x2e9e
	u8 _2e9f; // 0x2e9f
	u8 _2ea0; // 0x2ea0
	u8 _2ea1; // 0x2ea1
	u8 _2ea2; // 0x2ea2
	u8 _2ea3; // 0x2ea3
	u8 _pad_2ea4[0x1];
	u8 _2ea5; // 0x2ea5
	u8 _2ea6; // 0x2ea6
	u8 _2ea7; // 0x2ea7
	u8 _2ea8; // 0x2ea8
	u8 _pad_2ea9[0x3];

	static void *create();
	inline Object350() {};
	inline ~Object350() {};
	void func_ov128_020e7220();

	void func_ov128_020e65e0();
	void func_ov128_020e6610();
	void func_ov128_020e67d8();
	void func_ov128_020e68b4();
	void func_ov128_020e6b64();
	void func_ov128_020e6cd8();
	bool func_ov128_020e8bb8();
	void func_ov128_020e6a04();
	void func_ov128_020e6a4c();
	void func_ov128_020e60dc();
	void func_ov128_020e686c();
	void func_ov128_020e75d4();

	void func_ov128_020e6144();
	void func_ov128_020e6834();
	void func_ov128_020e685c();
	void func_ov128_020e68b8();
	void func_ov128_020e68f8();
	void func_ov128_020e69bc(u32);
	void func_ov128_020e6b1c();
	void func_ov128_020e6b2c();
	void func_ov128_020e6b44();
	void func_ov128_020e6b54();
	void func_ov128_020e6b68();
	void func_ov128_020e6d5c();
	void func_ov128_020e6d78();
	void func_ov128_020e7734();
	void func_ov128_020e7ae4();
	void func_ov128_020e8138();
	void func_ov128_020e8268();
	void func_ov128_020e84fc(u32);
	void func_ov128_020e8a1c();
	void func_ov128_020e8a90();
	void func_ov128_020e62e8();
	void func_ov128_020e6d08();

	void func_ov128_020e6c24();

	void func_ov128_020e67dc();
	void func_ov128_020e737c(u32, u32);
	void func_ov128_020e8510(u32, u32);
	void func_ov128_020e8840();
	void func_ov128_020e8980();
	bool func_ov128_020e8c00(u32, u32);
	void func_ov128_020e6938();
	void func_ov128_020e73c4();
	void func_ov128_020e78c4();
	void func_ov128_020e7824();
	void func_ov128_020e7798();

	void func_ov128_020e8ab4(u32);
	void func_ov128_020e7de4();
	void func_ov128_020e7c00();
};
NTR_SIZE_GUARD(Object350, 0x2eac);

extern ObjectProfile Object350_Profile;

