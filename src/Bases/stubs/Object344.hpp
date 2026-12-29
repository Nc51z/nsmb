#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 344  |  ov128  |  profile @ 0x020fed84
struct Object344_2520 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _14; // 0x14
	s32 _18; // 0x18
	s32 _1c; // 0x1c
	s32 _20; // 0x20
	s32 _24; // 0x24
	s32 _28; // 0x28
	u16 _2c; // 0x2c
	u16 _2e; // 0x2e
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
NTR_SIZE_GUARD(Object344_2520, 0x40);

struct Object344_4120 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u8 _pad_0a[0x2];
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
};
NTR_SIZE_GUARD(Object344_4120, 0x10);

struct Object344_4140 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u8 _pad_0a[0x2];
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
};
NTR_SIZE_GUARD(Object344_4140, 0x10);

struct Object344_4170 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u8 _pad_0a[0x2];
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _pad_0f[0x1];
};
NTR_SIZE_GUARD(Object344_4170, 0x10);

class Object344 : public Unk_ov128_020bb3b4 {
public:
	typedef void (Object344::*StateFunc)();
	typedef void (Object344::*StateFunc1)(u32);
	typedef bool (Object344::*StateTest1)(u32);
	Object344_2520 _2520[112]; // 0x2520
	Object344_4120 _4120[2]; // 0x4120
	Object344_4140 _4140[2]; // 0x4140
	s32 _4160; // 0x4160
	s32 _4164; // 0x4164
	u16 _4168; // 0x4168
	u8 _pad_416a[0x2];
	u8 _416c; // 0x416c
	u8 _416d; // 0x416d
	u8 _416e; // 0x416e
	u8 _416f; // 0x416f
	Object344_4170 _4170[2]; // 0x4170
	s32 _4190; // 0x4190
	s32 _4194; // 0x4194
	s32 _4198; // 0x4198
	s32 _419c; // 0x419c
	u8 _pad_41a0[0x2];
	u16 _41a2; // 0x41a2
	u16 _41a4; // 0x41a4
	u16 _41a6; // 0x41a6
	u16 _41a8; // 0x41a8
	u16 _41aa; // 0x41aa
	u16 _41ac; // 0x41ac
	u8 _41ae; // 0x41ae
	u8 _pad_41af[0x1];
	u8 _41b0; // 0x41b0
	u8 _41b1; // 0x41b1
	u8 _41b2; // 0x41b2
	u8 _41b3; // 0x41b3
	u8 _41b4; // 0x41b4
	u8 _41b5; // 0x41b5
	u8 _pad_41b6[0x2];

	static void *create();
	inline Object344() {};
	inline ~Object344() {};

	void func_ov128_020c8374();
	void func_ov128_020c84e0();
	void func_ov128_020c878c();
	void func_ov128_020c889c();
	void func_ov128_020c8cec();
	void func_ov128_020c8f30();
	void func_ov128_020c9ec4();
	void func_ov128_020ca084();
	void func_ov128_020cb5cc(u32, u32);
	void func_ov128_020cb64c();
	bool func_ov128_020cb71c();
	void func_ov128_020c8de0(u32, u32);
	void func_ov128_020caae4();
	void func_ov128_020caa4c();
	bool func_ov128_020c8f80();
	void func_ov128_020cafd0();
	void func_ov128_020c8eac();
	void func_ov128_020c8bd8();
	void func_ov128_020c88d4();
	void func_ov128_020c8644();
	void func_ov128_020c83bc();
	void func_ov128_020c88e8();
	void func_ov128_020c86c8();
	void func_ov128_020c8c00();
	void func_ov128_020cb574();
	void func_ov128_020c9c78();
	void func_ov128_020c8508();

	void func_ov128_020cb6c4();

	void func_ov128_020c8584();
	void func_ov128_020c894c(u32);
	void func_ov128_020c8aa0(u32);
	void func_ov128_020c8b18();
	void func_ov128_020c8b80(u32);
	void func_ov128_020c8c7c(u32);
	void func_ov128_020c8dcc(u32);
	void func_ov128_020c8e44();
	void func_ov128_020c8ed4(u32);
	void func_ov128_020ca584(u32);
	void func_ov128_020caf98();
	void func_ov128_020cb5f4();
	void func_ov128_020cb620();
	void func_ov128_020c8600(u32);

	void func_ov128_020cb058();
	void func_ov128_020cb52c();

	void func_ov128_020c8844();
	void func_ov128_020c8ab4(u32, u32);
	void func_ov128_020c9098(u32);
	void func_ov128_020ca324(u32);
	void func_ov128_020caa04(u32);
	bool func_ov128_020cb768(u32, u32);
	void func_ov128_020c83cc();

	bool func_ov128_020cb2ac();
};
NTR_SIZE_GUARD(Object344, 0x41b8);

extern ObjectProfile Object344_Profile;

