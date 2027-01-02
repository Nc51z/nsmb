#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 358  |  ov129  |  profile @ 0x02119e1c
class Unk_ov129_020e0be8 {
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

	void func_ov129_020e0d3c(Vec2_32 *, u32);
	void func_ov129_020e0f00(Vec2_32 *, u32);
};

class Object358 : public Unk_ov129_020b9754 {
public:
	typedef void (Object358::*StateFunc)();
	StateFunc _0c0; // 0x0c0
	s32 _0c8; // 0x0c8
	s32 _0cc; // 0x0cc
	s32 _0d0; // 0x0d0
	s32 _0d4; // 0x0d4
	u8 _pad_0d8[0x10];
	Unk_ov129_020e4198 _0e8[15]; // 0x0e8
	u8 _pad1[0x4];
	u8 _b00; // 0xb00
	u8 _pad_b01[0x3];
	Unk_ov129_020e4160 _b04[4]; // 0xb04
	Unk_ov129_020e4128 _bc4[8]; // 0xbc4
	u8 _pad2[0x218];
	Unk_ov129_020c0bdc _f5c; // 0xf5c
	u8 _pad3[0x40];

	static void *create();
	inline Object358() {};
	inline ~Object358() {};

	void func_ov129_020e358c();
	void func_ov129_020e35ac();

	void func_ov129_020e3c84(u32);
	bool func_ov129_020e3af0();

	void func_ov129_020e3590();
	void func_ov129_020e3aa0();

	void func_ov129_020e2efc();
	void func_ov129_020e371c();
	void func_ov129_020e3ac4();
	bool func_ov129_020e37f8(u32);
	void func_ov129_020e36a4();
};
NTR_SIZE_GUARD(Object358, 0x1098);

extern ObjectProfile Object358_Profile;

