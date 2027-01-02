#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 342  |  ov128  |  profile @ 0x020ffbb0
struct Object342_2520 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _14; // 0x14
	s32 _18; // 0x18
	u8 _pad_1c[0x4];
	s32 _20; // 0x20
	u16 _24; // 0x24
	u16 _26; // 0x26
	u16 _28; // 0x28
	u8 _pad_2a[0x2];
	u8 _2c; // 0x2c
	u8 _2d; // 0x2d
	u8 _pad_2e[0x1];
	u8 _2f; // 0x2f
	u8 _30; // 0x30
	u8 _pad_31[0x2];
	u8 _33; // 0x33
	u8 _pad_34[0x1];
	u8 _35; // 0x35
	u8 _pad_36[0x2];
};
NTR_SIZE_GUARD(Object342_2520, 0x38);

struct Object342_2bb0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u16 _0a; // 0x0a
};
NTR_SIZE_GUARD(Object342_2bb0, 0xc);

struct Object342_2d18 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x8];
	u16 _10; // 0x10
	u16 _12; // 0x12
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _pad_17[0x1];
};
NTR_SIZE_GUARD(Object342_2d18, 0x18);

struct Object342_2d60 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u8 _12; // 0x12
	u8 _13; // 0x13
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _17; // 0x17
	u8 _18; // 0x18
	u8 _19; // 0x19
	u8 _1a; // 0x1a
	u8 _pad_1b[0x1];
};
NTR_SIZE_GUARD(Object342_2d60, 0x1c);

struct Object342_2d98 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u8 _pad_10[0x8];
	s32 _18; // 0x18
	s32 _1c; // 0x1c
	s32 _20; // 0x20
	s32 _24; // 0x24
	u8 _pad_28[0x8];
	u16 _30; // 0x30
	u16 _32; // 0x32
	u8 _34; // 0x34
	u8 _35; // 0x35
	u8 _36; // 0x36
	u8 _pad_37[0x1];
};
NTR_SIZE_GUARD(Object342_2d98, 0x38);

struct Object342_3818 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u8 _pad_0a[0x2];
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
	u8 _10; // 0x10
	u8 _pad_11[0x3];
};
NTR_SIZE_GUARD(Object342_3818, 0x14);

struct Object342_3a70 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	u16 _14; // 0x14
	u8 _16; // 0x16
	u8 _17; // 0x17
	u8 _18; // 0x18
	u8 _19; // 0x19
	u8 _1a; // 0x1a
	u8 _pad_1b[0x1];
};
NTR_SIZE_GUARD(Object342_3a70, 0x1c);

struct Object342_3a8c {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _08; // 0x08
	u8 _09; // 0x09
	u8 _0a; // 0x0a
	u8 _pad_0b[0x1];
};
NTR_SIZE_GUARD(Object342_3a8c, 0xc);

struct Object342_3abc {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u8 _pad_12[0x1];
	u8 _13; // 0x13
};
NTR_SIZE_GUARD(Object342_3abc, 0x14);

class Object342 : public Unk_ov128_020bb3b4 {
public:
	typedef void (Object342::*StateFunc1)(u32);
	Object342_2520 _2520[30]; // 0x2520
	Object342_2bb0 _2bb0[30]; // 0x2bb0
	Object342_2d18 _2d18[3]; // 0x2d18
	Object342_2d60 _2d60[2]; // 0x2d60
	Object342_2d98 _2d98[48]; // 0x2d98
	Object342_3818 _3818[30]; // 0x3818
	Object342_3a70 _3a70[1]; // 0x3a70
	Object342_3a8c _3a8c[4]; // 0x3a8c
	Object342_3abc _3abc[1]; // 0x3abc
	s32 _3ad0; // 0x3ad0
	u8 _pad_3ad4[0x4];
	u16 _3ad8; // 0x3ad8
	u8 _pad_3ada[0x4];
	u16 _3ade; // 0x3ade
	u16 _3ae0; // 0x3ae0
	u16 _3ae2; // 0x3ae2
	u16 _3ae4; // 0x3ae4
	u16 _3ae6; // 0x3ae6
	u16 _3ae8; // 0x3ae8
	u16 _3aea; // 0x3aea
	u8 _pad_3aec[0x3];
	u8 _3aef; // 0x3aef
	u8 _3af0; // 0x3af0
	u8 _3af1; // 0x3af1
	u8 _3af2; // 0x3af2
	u8 _pad_3af3[0x1];
	u8 _3af4; // 0x3af4
	u8 _pad_3af5[0x3];

	static void *create();
	inline Object342() {};
	inline ~Object342() {};

	void func_ov128_020dcd48();
	void func_ov128_020dcde8(u32);
	void func_ov128_020dcee0(u32);
	void func_ov128_020dd21c();
	void func_ov128_020dd288();
	void func_ov128_020dd2e0();
	void func_ov128_020ddda0();
	void func_ov128_020de3ec();
	void func_ov128_020de458(u32);
	void func_ov128_020de498(u32);
	void func_ov128_020deaac();
	void func_ov128_020defd8(u32);
	void func_ov128_020dfabc(u32);
	void func_ov128_020dfbf0(u32);
	void func_ov128_020e0384();
	void func_ov128_020e03ac();
	void func_ov128_020e0490();
	void func_ov128_020e0c00(u32);
	void func_ov128_020e0d18();
	void func_ov128_020dcdc0();
	void func_ov128_020dfd08(u32);
	void func_ov128_020dec7c(u32);
	void func_ov128_020dec10(u32);
	bool func_ov128_020deda4(u32);
	void func_ov128_020dd1f8();
	void func_ov128_020dd18c();
	void func_ov128_020ddd6c();

	void func_ov128_020dcc94();
	void func_ov128_020dd590(u32);
	void func_ov128_020dd884(u32);
	void func_ov128_020dde0c();
	void func_ov128_020df048(u32);
	bool func_ov128_020e0f2c();
	void func_ov128_020ddc64(u32, u32, u32, u32, u32);
	void func_ov128_020ddad4();
	void func_ov128_020dd308();
	void func_ov128_020deb24();
	void func_ov128_020dcc0c();

	void func_ov128_020dd804(u32);
	void func_ov128_020dd9ac(u32, u32);
	void func_ov128_020dea3c(u32, u32);
	void func_ov128_020dfc98(u32, u32);
	void func_ov128_020e0420(u32, u32);
	bool func_ov128_020dd5fc(u32);
	void func_ov128_020dd358(u32);

	void func_ov128_020dda08();
};
NTR_SIZE_GUARD(Object342, 0x3af8);

extern ObjectProfile Object342_Profile;

