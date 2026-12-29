#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 369  |  ov129  |  profile @ 0x0211a948
struct Object369_c0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u16 _0c; // 0x0c
	u16 _0e; // 0x0e
	u8 _pad_10[0x4];
};
NTR_SIZE_GUARD(Object369_c0, 0x14);

struct Object369_188 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x10];
	s32 _18; // 0x18
	s32 _1c; // 0x1c
	s32 _20; // 0x20
	s32 _24; // 0x24
	s32 _28; // 0x28
	u8 _pad_2c[0x8];
	u16 _34; // 0x34
	u16 _36; // 0x36
	u8 _38; // 0x38
	u8 _39; // 0x39
	u8 _3a; // 0x3a
	u8 _pad_3b[0x1];
	u8 _3c; // 0x3c
	u8 _3d; // 0x3d
	u8 _pad_3e[0x2];
};
NTR_SIZE_GUARD(Object369_188, 0x40);

struct Object369_d88 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u16 _0a; // 0x0a
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
	u8 _pad_10[0x4];
};
NTR_SIZE_GUARD(Object369_d88, 0x14);

struct Object369_e50 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _pad_0c[0x4];
	s32 _10; // 0x10
	s32 _14; // 0x14
	s32 _18; // 0x18
	u16 _1c; // 0x1c
	u16 _1e; // 0x1e
	u16 _20; // 0x20
	u8 _22; // 0x22
	u8 _23; // 0x23
	u8 _24; // 0x24
	u8 _25; // 0x25
	u8 _26; // 0x26
	u8 _27; // 0x27
	u8 _28; // 0x28
	u8 _29; // 0x29
	u8 _pad_2a[0x2];
};
NTR_SIZE_GUARD(Object369_e50, 0x2c);

struct Object369_1008 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	u16 _14; // 0x14
	u8 _pad_16[0x2];
	u8 _18; // 0x18
	u8 _19; // 0x19
	u8 _1a; // 0x1a
	u8 _1b; // 0x1b
};
NTR_SIZE_GUARD(Object369_1008, 0x1c);

struct Object369_10e8 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
	u8 _10; // 0x10
	u8 _pad_11[0x3];
};
NTR_SIZE_GUARD(Object369_10e8, 0x14);

struct Object369_11b0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x8];
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _13; // 0x13
};
NTR_SIZE_GUARD(Object369_11b0, 0x14);

struct Object369_16b0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _pad_0c[0x2];
	u16 _0e; // 0x0e
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _pad_13[0x1];
};
NTR_SIZE_GUARD(Object369_16b0, 0x14);

struct Object369_1bb8 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u8 _pad_10[0x2];
	u16 _12; // 0x12
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _17; // 0x17
};
NTR_SIZE_GUARD(Object369_1bb8, 0x18);

class Object369 : public Unk_ov129_020b9754 {
public:
	Object369_c0 _0c0[10]; // 0x0c0
	Object369_188 _188[48]; // 0x188
	Object369_d88 _d88[10]; // 0xd88
	Object369_e50 _e50[10]; // 0xe50
	Object369_1008 _1008[8]; // 0x1008
	Object369_10e8 _10e8[10]; // 0x10e8
	Object369_11b0 _11b0[64]; // 0x11b0
	Object369_16b0 _16b0[64]; // 0x16b0
	s32 _1bb0; // 0x1bb0
	s32 _1bb4; // 0x1bb4
	Object369_1bb8 _1bb8[40]; // 0x1bb8
	Unk_ov129_020c0bdc _1f78; // 0x1f78
	s32 _2074; // 0x2074
	u8 _pad_2078[0x4];
	u16 _207c; // 0x207c
	u8 _pad_207e[0x4];
	u16 _2082; // 0x2082
	u16 _2084; // 0x2084
	u8 _2086[2]; // 0x2086
	u8 _2088; // 0x2088
	u8 _2089; // 0x2089
	u8 _208a; // 0x208a
	u8 _208b; // 0x208b

	static void *create();
	inline Object369() {};
	inline ~Object369() {};

	typedef void (Object369::*Func)(u32);

	void func_ov129_020f1700(u32);
	void func_ov129_020f1770(u32);
	void func_ov129_020f14a4(u32);
	void func_ov129_020f19dc();
	void func_ov129_020f1eb8();
	u8 func_ov129_020f1f28(u8);
	void func_ov129_020f2994(u32);
	void func_ov129_020f2d38(u32);
	void func_ov129_020f2d80(u32);
	void func_ov129_020f336c(s32, s32, u8, s32);
	void func_ov129_020f3fd8();
	void func_ov129_020f4d54();
	void func_ov129_020f1a1c();
	void func_ov129_020f4ca8();
	bool func_ov129_020f4d7c();
	void func_ov129_020f1fb0();
	void func_ov129_020f3234();
	void func_ov129_020f3454();
	void func_ov129_020f3f44();
	void func_ov129_020f1e38();
	void func_ov129_020f1294();
	void func_ov129_020f0f04();
	void func_ov129_020f0c48();
	void func_ov129_020f2fe0();
	void func_ov129_020f17e0();

	void func_ov129_020f0cdc();
	void func_ov129_020f0db8();
	void func_ov129_020f10a8();
	void func_ov129_020f13c8();
	void func_ov129_020f13f4(u32);
	void func_ov129_020f19b4();
	void func_ov129_020f1c20(u32);
	void func_ov129_020f1c68(u32);
	void func_ov129_020f1cbc(u32, u32);
	void func_ov129_020f1f84();
	void func_ov129_020f20fc();
	void func_ov129_020f2110();
	void func_ov129_020f2130(u32);
	void func_ov129_020f225c(u32);
	s32 func_ov129_020f288c(u32);
	void func_ov129_020f2c50(u32);
	void func_ov129_020f3208();
	void func_ov129_020f3924(u32);
	void func_ov129_020f3f1c();
	void func_ov129_020f46a4(u32);
	void func_ov129_020f4bc0();
	void func_ov129_020f1dec(u32, u32);
	bool func_ov129_020f193c(u32);
	void func_ov129_020f3978(u32);
};
NTR_SIZE_GUARD(Object369, 0x208c);

extern ObjectProfile Object369_Profile;

