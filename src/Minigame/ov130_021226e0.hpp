#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "../Bases/UnkTypes.hpp"
#include "MGSprite.hpp"

// Shared minigame code
class Unk_ov130_02122c84 {
public:
	u8 _pad_000[0xc];
};

class Unk_ov130_02122cc8 {
public:
	u8 _pad_000[0x14];
};
NTR_SIZE_GUARD(Unk_ov130_02122cc8, 0x14);

class Unk_ov130_02123944 {
public:
	u8 _pad_000[0x50];
};

class Unk_ov130_021241bc {
public:
	u8 _pad_000[0x44];
};

class Unk_ov130_02124450 {
public:
	u8 _pad_000[0x50];
};

class Unk_ov130_021240c8 {
public:
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
	u8 _010; // 0x010
	u8 _pad_011[0x4f];

	void func_ov130_021248ec();
};

class Unk_ov130_02124bf8 {
public:
	u8 _pad_000[0xc];
};

class Unk_ov130_02124ca8 {
public:
	u8 _pad_000[0xcc];

	void func_ov130_02125504();
	bool func_ov130_02125590();
};

class Unk_ov130_02125750 {
public:
	u8 _pad_000[0x1c];
	s32 _01c; // 0x01c
	s32 _020; // 0x020
	s32 _024; // 0x024
	u8 _pad_028[0x8];
	u8 _030; // 0x030
	u8 _031; // 0x031
	u8 _pad_032[0x6];

	void func_ov130_02125750();
	void func_ov130_021259e8();
	bool func_ov130_02125760(s32);
};

class Unk_ov130_02125ae8 {
public:
	u8 _pad_000[0x10];
};

class Unk_ov130_02124088 {
public:
	u8 _pad_000[0x50];
};

class Unk_ov130_02124248 {
public:
	u8 _pad_000[0x5c];
};

class Unk_ov130_021247e4 {
public:
	u8 _pad_000[0x14];
};

