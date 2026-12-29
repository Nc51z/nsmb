#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "../Bases/UnkTypes.hpp"
#include "MGSprite.hpp"

// Shared minigame code
class Unk_ov130_021352a0 {
public:
	u8 _pad_000[0xe];
	u8 _00e; // 0x00e
	u8 _00f; // 0x00f
	u32 _010; // 0x010
	s32 _014; // 0x014
	s32 _018; // 0x018
	s32 _01c; // 0x01c
	s32 _020; // 0x020
	s32 _024; // 0x024
	u8 _028; // 0x028
	u8 _pad_029[0x3];

	void func_ov130_021352a0();
	void func_ov130_021357dc();
	bool func_ov130_021353f8();
	bool func_ov130_021354f8();
};

class Unk_ov130_02136234 {
public:
	u8 _pad_000[0x20];
	s32 _020; // 0x020
	u8 _pad_024[0x20];

	void func_ov130_0213640c(u32);
};

class Unk_ov130_02136630 {
public:
	u8 _pad_000[0x48];
};

class Unk_ov130_02136d68 {
public:
	u8 _pad_000[0x138];
};

class Unk_ov130_02137528 {
public:
	u8 _pad_000[0x10];
};

class Unk_ov130_02135304 {
public:
	u8 _pad_000[0x28];
};

class Unk_ov130_0213672c {
public:
	u8 _pad_000[0x210];
};

