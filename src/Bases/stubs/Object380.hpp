#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 380  |  ov129  |  profile @ 0x0211b294
class Unk_ov129_02100074 {
public:
	u8 _pad_000[0x2c];
};

class Unk_ov129_021000bc {
public:
	u8 _pad_000[0x60];
};

class Unk_ov129_02100138 {
public:
	u8 _pad_000[0x60];
};

class Object380 : public Unk_ov129_020b9754 {
public:
	typedef void (Object380::*StateFunc)();
	StateFunc _0c0; // 0x0c0
	s32 _0c8; // 0x0c8
	s32 _0cc; // 0x0cc
	u8 _pad_0d0[0x10];
	s32 _0e0; // 0x0e0
	u8 _pad_0e4[0x8];
	s32 _0ec; // 0x0ec
	s32 _0f0; // 0x0f0
	s32 _0f4; // 0x0f4
	u8 _pad_0f8[0x8];
	s32 _100; // 0x100
	u8 _pad_104[0x18];
	s32 _11c; // 0x11c
	s32 _120; // 0x120
	s32 _124; // 0x124
	Vec2_32 _128; // 0x128
	Vec2_32 _134[5]; // 0x134
	s32 _170; // 0x170
	Vec2_32 _174; // 0x174
	u8 _pad2[0x8];
	Vec2_32 _188; // 0x188
	u8 _pad3[0x1ec];
	Unk_ov129_020c0bdc _380; // 0x380
	Unk_ov130_02125b30 _47c; // 0x47c
	Unk_ov130_02125b30 _4b4; // 0x4b4
	Unk_ov130_02125b30 _4ec; // 0x4ec
	Unk_ov130_02125b30 _524; // 0x524
	Unk_ov130_02125b30 _55c; // 0x55c
	Unk_ov010_02125b30 _594[5]; // 0x594
	Unk_ov130_02125b30 _6ac; // 0x6ac
	Unk_ov130_02125b30 _6e4; // 0x6e4
	Unk_ov010_02125b30 _71c[5]; // 0x71c
	u8 _pad4[0x20];
	Unk_ov129_02100490 _854[121]; // 0x854
	Unk_ov129_020bcb58 _3798; // 0x3798
	s32 _37ac; // 0x37ac
	s32 _37b0; // 0x37b0
	s32 _37b4; // 0x37b4
	s32 _37b8; // 0x37b8
	s32 _37bc; // 0x37bc
	s32 _37c0; // 0x37c0
	s32 _37c4; // 0x37c4
	u8 _pad_37c8[0x4];

	static void *create();
	inline Object380() {};
	inline ~Object380() {};

	void func_ov129_020fca68();
	void func_ov129_020fdbd0(u32);
	void func_ov129_020fdcac(u32);
	void func_ov129_020fdcec(u32);
	void func_ov129_020fe018();

	s32 func_ov129_020fe72c(s32, s32);

	void func_ov129_020fe524(u32, u32, u32);
	void func_ov129_020fe544(u32, u32, u32);
	void func_ov129_020fe568(u32, u32, u32);
	void func_ov129_020fe58c(u32, u32, u32);
	void func_ov129_020fe5ac(u32, u32, u32);
	void func_ov129_020fe5d0(u32, u32, u32);
	void func_ov129_020fe5f4(u32, u32, u32);
	bool func_ov129_020fe618(u32, u32, u32);
	bool func_ov129_020fe63c(u32, u32, u32, u32, u32);

	void func_ov129_020fca6c();
	void func_ov129_020fcb30(u32, u32);
	void func_ov129_020fcfd4();
	void func_ov129_020fd3bc();
	void func_ov129_020fd814();
	void func_ov129_020fd938();
	void func_ov129_020fda50();
	void func_ov129_020fdaa4();
	void func_ov129_020fdac8();
	void func_ov129_020fdae4();
	void func_ov129_020fdb00();
	void func_ov129_020fdb64();
	bool func_ov129_020fe830();
	bool func_ov129_020fe7cc();
	bool func_ov129_020fe894(u32);
	void func_ov129_020fdd34();
};
NTR_SIZE_GUARD(Object380, 0x37cc);

extern ObjectProfile Object380_Profile;

