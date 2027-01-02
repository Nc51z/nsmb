#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 343  |  ov128  |  profile @ 0x020ffda8
struct Object343_2520 {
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
	u16 _34; // 0x34
	u16 _36; // 0x36
	u8 _38; // 0x38
	u8 _39; // 0x39
	u8 _3a; // 0x3a
	u8 _pad_3b[0x1];
	u8 _3c; // 0x3c
	u8 _3d; // 0x3d
	u8 _3e; // 0x3e
	u8 _pad_3f[0x1];
};
NTR_SIZE_GUARD(Object343_2520, 0x40);

struct Object343_3120 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _14; // 0x14
	s32 _18; // 0x18
	u8 _pad_1c[0x4];
	s32 _20; // 0x20
	s32 _24; // 0x24
	s32 _28; // 0x28
	s32 _2c; // 0x2c
	u16 _30; // 0x30
	u16 _32; // 0x32
	u8 _34; // 0x34
	u8 _35; // 0x35
	u8 _36; // 0x36
	u8 _37; // 0x37
	u8 _38; // 0x38
	u8 _39; // 0x39
	u8 _3a; // 0x3a
	u8 _3b; // 0x3b
	u8 _3c; // 0x3c
	u8 _3d; // 0x3d
	u8 _pad_3e[0x2];
};
NTR_SIZE_GUARD(Object343_3120, 0x40);

struct Object343_31e0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u8 _pad_12[0x2];
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _pad_17[0x1];
};
NTR_SIZE_GUARD(Object343_31e0, 0x18);

struct Object343_3360 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _pad_0c[0x4];
	u16 _10; // 0x10
	u8 _pad_12[0x2];
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _17; // 0x17
};
NTR_SIZE_GUARD(Object343_3360, 0x18);

struct Object343_34e0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _pad_0c[0x4];
	u16 _10; // 0x10
	u8 _pad_12[0x2];
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _17; // 0x17
	u8 _18; // 0x18
	u8 _19; // 0x19
	u8 _1a; // 0x1a
	u8 _1b; // 0x1b
	u8 _1c; // 0x1c
	u8 _1d; // 0x1d
	u8 _1e; // 0x1e
	u8 _pad_1f[0x1];
};
NTR_SIZE_GUARD(Object343_34e0, 0x20);

class Object343 : public Unk_ov128_020bb3b4 {
public:
	Object343_2520 _2520[48]; // 0x2520
	Object343_3120 _3120[3]; // 0x3120
	Object343_31e0 _31e0[16]; // 0x31e0
	Object343_3360 _3360[16]; // 0x3360
	Object343_34e0 _34e0[2]; // 0x34e0
	s32 _3520; // 0x3520
	u8 _pad_3524[0x4];
	s32 _3528; // 0x3528
	u8 _pad_352c[0x2];
	u16 _352e; // 0x352e
	u16 _3530; // 0x3530
	u16 _3532; // 0x3532
	u16 _3534; // 0x3534
	u8 _3536; // 0x3536
	u8 _3537; // 0x3537
	u8 _3538; // 0x3538
	u8 _3539; // 0x3539
	u8 _353a; // 0x353a
	u8 _pad_353b[0x1];

	static void *create();
	inline Object343() {};
	inline ~Object343() {};

	void func_ov128_020e24f8();
	void func_ov128_020e2528();
	void func_ov128_020e4578();
	void func_ov128_020e4da4();
	bool func_ov128_020e5b3c();
	void func_ov128_020e23a4();
	void func_ov128_020e2214();
	void func_ov128_020e4c9c();
	void func_ov128_020e26c0();
	void func_ov128_020e15bc();

	void func_ov128_020e1628();
	void func_ov128_020e2038(u32);
	void func_ov128_020e20cc();
	void func_ov128_020e227c();
	void func_ov128_020e240c();
	void func_ov128_020e2760(u32);
	void func_ov128_020e2d78(u32);
	void func_ov128_020e44d4();
	void func_ov128_020e45a8();
	void func_ov128_020e4c74();
	void func_ov128_020e5584(u32);
	void func_ov128_020e57d8(u32);
	void func_ov128_020e57f0(u32);
	bool func_ov128_020e5a18();
	void func_ov128_020e2310(u32, u32, u32);
	bool func_ov128_020e4c20(u32);
	bool func_ov128_020e2134();
};
NTR_SIZE_GUARD(Object343, 0x353c);

extern ObjectProfile Object343_Profile;

