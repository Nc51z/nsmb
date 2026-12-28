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
class Object375 : public Unk_ov129_020b9754 {
public:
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
	u8 _pad_5e1[0x603];
	s32 _be4; // 0xbe4
	s32 _be8; // 0xbe8
	u8 _pad_bec[0x210];
	u16 _dfc; // 0xdfc
	u8 _pad_dfe[0x6];
	u16 _e04; // 0xe04
	u8 _pad_e06[0x13c];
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
	bool func_ov129_020fad94();
	void func_ov129_020fa31c();
	bool func_ov129_020fa0e0();
	void func_ov129_020fb6d8();
	void func_ov129_020fb4e4();
	void func_ov129_020fb330();
};

extern ObjectProfile Object375_Profile;

