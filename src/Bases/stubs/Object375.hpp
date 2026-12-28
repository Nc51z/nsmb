#pragma once
#include "../StageEntity.hpp"
#include "../UnkTypes.hpp"
#include "../../system/SlotHandle.hpp"
#include "../../AAA.hpp"

class Unk_ov129_020fc7b0 {
public:
	u8 _pad_000[0x30];

	Unk_ov129_020fc7b0();
	~Unk_ov129_020fc7b0();
};
NTR_SIZE_GUARD(Unk_ov129_020fc7b0, 0x30);

class Unk_ov129_020fc778 {
public:
	u8 _pad_000[0x30];

	Unk_ov129_020fc778();
	~Unk_ov129_020fc778();
};
NTR_SIZE_GUARD(Unk_ov129_020fc778, 0x30);

// MainProfileTable slot 375  |  ov129  |  profile @ 0x0211ad68
struct Object375_5e4 {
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
NTR_SIZE_GUARD(Object375_5e4, 0x18);

class Unk_ov129_020f9984 {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u16 _010; // 0x010
	u8 _pad_012[0x2];
	s32 _014; // 0x014
	u8 _pad_018[0x8];
	s16 _020; // 0x020
	u8 _pad_022[0x6];
	s32 _028; // 0x028
	s32 _02c; // 0x02c

	void func_ov129_020f9aac(Vec2_32 *, u32);
	void func_ov129_020f9c24(Vec2_32 *, u32);
};

class Object375 : public Unk_ov129_020b9754 {
public:
	typedef void (Object375::*StateFunc)();
	typedef void (Object375::*StateFunc1)(u32);
	SlotHandle _c0; // 0xc0
	SlotHandle _c8; // 0xc8
	SlotHandle _d0; // 0xd0
	Unk_ov129_020c0bdc _d8; // 0xd8
	u8 _pad_1d4[0x40];
	Unk_ov129_020fc7b0 _214[4]; // 0x214
	Unk_ov129_020fc778 _2d4[4]; // 0x2d4
	u8 _pad_394[0x218];
	s32 _5ac; // 0x5ac
	s32 _5b0; // 0x5b0
	s32 _5b4; // 0x5b4
	u8 _pad_5b8[0x4];
	u16 _5bc; // 0x5bc
	u8 _pad_5be[0x2];
	u8 _5c0; // 0x5c0
	u8 _5c1; // 0x5c1
	u8 _5c2; // 0x5c2
	u8 _5c3; // 0x5c3
	s32 _5c4; // 0x5c4
	s32 _5c8; // 0x5c8
	u16 _5cc; // 0x5cc
	u8 _5ce; // 0x5ce
	u8 _5cf; // 0x5cf
	u8 _pad_5d0[0x10];
	u8 _5e0; // 0x5e0
	u8 _pad_5e1[0x3];
	Object375_5e4 _5e4[64]; // 0x5e4
	s32 _be4; // 0xbe4
	s32 _be8; // 0xbe8
	u8 _pad_bec[0x8];
	s32 _bf4; // 0xbf4
	u8 _pad_bf8[0x174];
	u16 _d6c[36]; // 0xd6c
	u8 _pad_db4[0x48];
	u16 _dfc; // 0xdfc
	u8 _pad_dfe[0x4];
	u16 _e02; // 0xe02
	u16 _e04; // 0xe04
	u16 _e06; // 0xe06
	u8 _pad_e08[0x32];
	u8 _e3a[36]; // 0xe3a
	u8 _e5e[36]; // 0xe5e
	u8 _e82[36]; // 0xe82
	u8 _ea6[36]; // 0xea6
	u8 _eca[36]; // 0xeca
	u8 _pad_eee[0x54];
	u8 _f42; // 0xf42
	u8 _pad_f43[0x2];
	u8 _f45; // 0xf45
	u8 _pad_f46[0x4];
	u8 _f4a; // 0xf4a
	u8 _f4b; // 0xf4b
	u8 _f4c; // 0xf4c
	u8 _pad_f4d[0x2];
	u8 _f4f; // 0xf4f
	u8 _f50; // 0xf50
	u8 _f51; // 0xf51
	u8 _pad_f52[0x2];

	static void *create();
	inline Object375() {};
NTR_SIZE_GUARD(Object375, 0xf54);
	inline ~Object375() {};

	void func_ov129_020f9fb8();
	void func_ov129_020fa0ec();
	void func_ov129_020fa5bc();
	void func_ov129_020fa5e8();
	void func_ov129_020fa790();
	void func_ov129_020fa7e8();
	void func_ov129_020fa80c();
	void func_ov129_020fa818();
	void func_ov129_020fa824();
	void func_ov129_020fa838();
	void func_ov129_020fa844();
	void func_ov129_020fa848();
	void func_ov129_020fa954();
	void func_ov129_020fa9d0();
	void func_ov129_020fbb98();
	void func_ov129_020fc090();
	void func_ov129_020fc140();
	void func_ov129_020fc154();
	void func_ov129_020fb228();
	void func_ov129_020fad94();
	void func_ov129_020fa31c();
	void func_ov129_020fa0e0();
	void func_ov129_020fb6d8();
	void func_ov129_020fb4e4();
	void func_ov129_020fb330();

	void func_ov129_020fa0f8();
	void func_ov129_020fa118();
	void func_ov129_020fa17c();
	void func_ov129_020fa2f8();
	void func_ov129_020fa908();
	void func_ov129_020fbb88(u32);
	void func_ov129_020fbcd8();

	void func_ov129_020fa8c4();
	void func_ov129_020fbc10();
	void func_ov129_020fa584();

	void func_ov129_020fa794();
	void func_ov129_020fa980();
	void func_ov129_020fbd28(u32, u32);
	void func_ov129_020fbebc();
	void func_ov129_020fbffc();
	void func_ov129_020faa30();
	bool func_ov129_020f9e38();
	void func_ov129_020fae50();
	void func_ov129_020fade4();

	void func_ov129_020f9de8();
};

extern ObjectProfile Object375_Profile;

