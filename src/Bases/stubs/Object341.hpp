#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 341  |  ov128  |  profile @ 0x020ff560
struct Object341_2660 {
	s32 _00; // 0x00
	u8 _pad_04[0x4];
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u16 _12; // 0x12
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _17; // 0x17
};
NTR_SIZE_GUARD(Object341_2660, 0x18);

struct Object341_2520 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u16 _0c; // 0x0c
	u8 _pad_0e[0x2];
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _pad_13[0x1];
};
NTR_SIZE_GUARD(Object341_2520, 0x14);

class Object341 : public Unk_ov128_020bb3b4 {
public:
	typedef void (Object341::*StateFunc)();
	typedef void (Object341::*StateFunc1)(u32);
	typedef bool (Object341::*StateTest1)(u32);
	Object341_2520 _2520[16]; // 0x2520
	Object341_2660 _2660[2]; // 0x2660
	s32 _2690; // 0x2690
	s32 _2694; // 0x2694
	s32 _2698; // 0x2698
	u8 _pad_269c[0x3];
	u8 _269f; // 0x269f
	u8 _26a0; // 0x26a0
	u8 _26a1; // 0x26a1
	u8 _26a2; // 0x26a2
	u8 _26a3; // 0x26a3
	s32 _26a4; // 0x26a4
	s32 _26a8; // 0x26a8
	s32 _26ac; // 0x26ac
	s32 _26b0; // 0x26b0
	u8 _26b4; // 0x26b4
	u8 _26b5; // 0x26b5
	u8 _pad_26b6[0x2];
	s32 _26b8[120]; // 0x26b8
	s32 _2898[120]; // 0x2898
	s32 _2a78[120]; // 0x2a78
	s32 _2c58[120]; // 0x2c58
	s32 _2e38; // 0x2e38
	u16 _2e3c[120]; // 0x2e3c
	u8 _pad_2f2c[0xf0];
	u16 _301c[4]; // 0x301c
	u16 _3024; // 0x3024
	u16 _3026; // 0x3026
	u16 _3028; // 0x3028
	u16 _302a; // 0x302a
	u16 _302c; // 0x302c
	u8 _pad_302e[0x79];
	u8 _30a7[14]; // 0x30a7
	u8 _30b5; // 0x30b5
	u8 _30b6[120]; // 0x30b6
	u8 _312e[120]; // 0x312e
	u8 _31a6[120]; // 0x31a6
	u8 _321e[120]; // 0x321e
	u8 _3296[120]; // 0x3296
	u8 _pad_330e[0x1];
	u8 _330f; // 0x330f
	u8 _3310; // 0x3310
	u8 _pad_3311[0x1];
	u8 _3312; // 0x3312
	u8 _3313; // 0x3313
	u8 _pad_3314[0x4];

	static void *create();
	inline Object341() {};
	inline ~Object341() {};

	void func_ov128_020d6b70();
	void func_ov128_020d8df0();
	bool func_ov128_020d8f3c();
	void func_ov128_020d6b24();
	bool func_ov128_020d8894();
	void func_ov128_020d6298();
	void func_ov128_020d6024();
	void func_ov128_020d6d0c();
	void func_ov128_020d6f60();
	void func_ov128_020d6c84();

	void func_ov128_020d5fe0();
	void func_ov128_020d6248(u32);
	void func_ov128_020d6380(u32);
	void func_ov128_020d67c0(u32);
	void func_ov128_020d7a80(u32);

	void func_ov128_020d7468(u32);
	void func_ov128_020d76cc(u32);
	void func_ov128_020d77ec(u32);
	void func_ov128_020d7900(u32);
	void func_ov128_020d7a00(u32);

	void func_ov128_020d65f8(u32);
	void func_ov128_020d6be4();
	void func_ov128_020d6de0();
	void func_ov128_020d7b34(u32);

	void func_ov128_020d5f88();
	void func_ov128_020d68f0(u32);
	void func_ov128_020d7ad0();
	bool func_ov128_020d8f8c();

	void func_ov128_020d8e20(u32);
	void func_ov128_020d8a88();
	void func_ov128_020d89ec();
};
NTR_SIZE_GUARD(Object341, 0x3318);

extern ObjectProfile Object341_Profile;

