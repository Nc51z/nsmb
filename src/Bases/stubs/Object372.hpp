#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 372  |  ov129  |  profile @ 0x0211981c
class Unk_ov129_020d5434 {
public:
	u8 _pad_000[0x94];
};
NTR_SIZE_GUARD(Unk_ov129_020d5434, 0x94);

class Unk_ov129_020d58bc {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0x4];
	s32 _014; // 0x014
	s32 _018; // 0x018
	u8 _pad_01c[0x4];
	s32 _020; // 0x020
	s32 _024; // 0x024
	u8 _pad_028[0x4];
	s32 _02c; // 0x02c
	s32 _030; // 0x030
	u8 _pad_034[0x11];
	u8 _045; // 0x045
	u8 _pad_046[0x2];

	void func_ov129_020d58bc(u32, u32);
	void func_ov129_020d5f70(u32);
};
NTR_SIZE_GUARD(Unk_ov129_020d58bc, 0x48);

class Unk_ov129_020d59b0 {
public:
	u8 _pad_000[0x3c];
};

class Unk_ov129_020d5d80 {
public:
	u8 _pad_000[0x10];
};

class Unk_ov129_020d5e6c {
public:
	u8 _pad_000[0x40];
};
NTR_SIZE_GUARD(Unk_ov129_020d5e6c, 0x40);

class Object372 : public Unk_ov129_02118440 {
public:
	u8 _pad0[0x10];
	Unk_ov129_020d914c _98c[32]; // 0x98c
	Unk_ov129_020bbbd4 _118c; // 0x118c
	Unk_ov127_0209f010 _129c; // 0x129c
	Unk_ov129_020bcb58 _160c; // 0x160c
	Unk_ov129_020d9124 _1620[20]; // 0x1620
	Unk_ov129_020d5efc _1bc0[4]; // 0x1bc0
	Unk_ov129_020d5968 _1cc0[4]; // 0x1cc0
	u8 _pad_1f10[0x4];
	s32 _1f14; // 0x1f14
	u8 _pad_1f18[0xe];
	s16 _1f26; // 0x1f26
	u8 _pad_1f28[0x20];

	static void *create();
	inline Object372() {};
	inline ~Object372() {};

	void func_ov129_020d5868(u32);
	void func_ov129_020d797c();
	void func_ov129_020d897c();
};
NTR_SIZE_GUARD(Object372, 0x1f48);

extern ObjectProfile Object372_Profile;

