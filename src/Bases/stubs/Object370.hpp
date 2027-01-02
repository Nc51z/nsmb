#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 370  |  ov129  |  profile @ 0x0211ab44
struct Object370_1bc {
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
	u8 _3f; // 0x3f
	u8 _40; // 0x40
	u8 _pad_41[0x3];
};
NTR_SIZE_GUARD(Object370_1bc, 0x44);

struct Object370_e7c {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _014; // 0x014
	s32 _018; // 0x018
	u8 _pad_01c[0x8];
	s32 _24; // 0x24
	u8 _pad_028[0x4];
	s32 _02c; // 0x02c
	u16 _30; // 0x30
	u16 _32; // 0x32
	u8 _34; // 0x34
	u8 _35; // 0x35
	u8 _36; // 0x36
	u8 _pad_37[0x2];
	u8 _39; // 0x39
	u8 _pad_3a[0x1];
	u8 _3b; // 0x3b
	u8 _03c; // 0x03c
	u8 _03d; // 0x03d
	u8 _03e; // 0x03e
	u8 _3f; // 0x3f
};
NTR_SIZE_GUARD(Object370_e7c, 0x40);

struct Object370_f7c {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x8];
	u16 _10; // 0x10
	u8 _pad_12[0x2];
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _pad_17[0x1];
};
NTR_SIZE_GUARD(Object370_f7c, 0x18);

struct Object370_10fc {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u8 _pad_12[0x2];
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _17; // 0x17
	u8 _18; // 0x18
	u8 _pad_19[0x3];
};
NTR_SIZE_GUARD(Object370_10fc, 0x1c);

struct Object370_147c {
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
NTR_SIZE_GUARD(Object370_147c, 0x20);

class Object370 : public Unk_ov129_020b9754 {
public:
	typedef void (Object370::*StateFunc1)(u32);
	typedef bool (Object370::*StateTest1)(u32);
	Unk_ov129_020c0bdc _0c0; // 0x0c0
	Object370_1bc _1bc[48]; // 0x1bc
	Object370_e7c _e7c[4]; // 0xe7c
	Object370_f7c _f7c[16]; // 0xf7c
	Object370_10fc _10fc[32]; // 0x10fc
	Object370_147c _147c[2]; // 0x147c
	u16 _14bc; // 0x14bc
	u16 _14be; // 0x14be
	u8 _14c0; // 0x14c0
	u8 _14c1; // 0x14c1
	u8 _pad_14c2[0x2];
	u32 _14c4; // 0x14c4
	u8 _pad_14c8[0x4];
	s32 _14cc; // 0x14cc
	u8 _pad_14d0[0x8];
	u16 _14d8; // 0x14d8
	u16 _14da; // 0x14da
	u16 _14dc; // 0x14dc
	u16 _14de; // 0x14de
	u8 _pad_14e0[0x1];
	u8 _14e1; // 0x14e1
	u8 _14e2; // 0x14e2
	u8 _14e3; // 0x14e3
	u8 _14e4; // 0x14e4
	u8 _pad_14e5[0x1];
	u8 _14e6[4]; // 0x14e6
	u8 _14ea[127]; // 0x14ea
	u8 _1569[127]; // 0x1569
	u8 _15e8[127]; // 0x15e8
	u8 _1667[127]; // 0x1667
	u8 _pad_16e6[0x2];

	static void *create();
	inline Object370() {};
	inline ~Object370() {};

	void func_ov129_020f5444();
	void func_ov129_020f7a9c();
	bool func_ov129_020f91ec();
	void func_ov129_020f6328();
	void func_ov129_020f619c();
	void func_ov129_020f823c();
	void func_ov129_020f65c8();
	void func_ov129_020f55e8();

	void func_ov129_020f5498();
	void func_ov129_020f55d4();
	void func_ov129_020f5654();
	void func_ov129_020f6044(u32);
	void func_ov129_020f60d8();
	void func_ov129_020f6140();
	void func_ov129_020f616c();
	void func_ov129_020f6214();
	void func_ov129_020f638c();
	void func_ov129_020f6688();
	void func_ov129_020f66c8(u32);
	void func_ov129_020f79ac();
	bool func_ov129_020f81b4(u32);
	void func_ov129_020f8218();
	void func_ov129_020f8bec(u32);
	void func_ov129_020f8e04(u32);

	void func_ov129_020f6a34(u32);
	void func_ov129_020f7acc();
	void func_ov129_020f8e1c(u32);
	void func_ov129_020f91ac();
	bool func_ov129_020f805c(u32, u32, u32, u32);
	void func_ov129_020f62a8(u32, u32, u32, u32);
	void func_ov129_020f90c4();

	void func_ov129_020f6074(u32, u32);
	void func_ov129_020f6f88(u32, u32);
	void func_ov129_020f7464(u32, u32);
	void func_ov129_020f7790(u32, u32);
	void func_ov129_020f7894();
	void func_ov129_020f8350(u32, u32);
	bool func_ov129_020f6704(u32);

	void func_ov129_020f7914();
};
NTR_SIZE_GUARD(Object370, 0x16e8);

extern ObjectProfile Object370_Profile;

