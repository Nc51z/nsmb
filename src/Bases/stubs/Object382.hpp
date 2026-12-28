#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 382  |  ov129  |  profile @ 0x0211b6e8
class Unk_ov129_02108df8 {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
	u16 _018; // 0x018
	u16 _01a; // 0x01a
	u8 _pad_01c[0x18];

	void func_ov129_02108fdc(Vec2_32 *, u32);
};

class Unk_ov129_021098e8 {
public:
	u8 _pad_000[0x10];
};

class Unk_ov129_0210917c {
public:
	u8 _pad_000[0x50];
};
NTR_SIZE_GUARD(Unk_ov129_0210917c, 0x50);

class Unk_ov129_0210a80c {
public:
	u8 _pad_000[0x34];
};

class Unk_ov129_0210b1fc {
public:
	u8 _pad_000[0x2a8];
};
NTR_SIZE_GUARD(Unk_ov129_0210b1fc, 0x2a8);

class Unk_ov129_0210bb5c {
public:
	u8 _pad_000[0x10];
};

class Object382 : public Unk_ov129_020ba238 {
public:
	u8 _pad0[0x14];
	Vec2_32 _f20; // 0xf20
	u8 _pad1[0xc];
	Unk_ov129_0210c09c _f38[4]; // 0xf38
	Unk_ov129_0210a89c _19d8[32]; // 0x19d8
	Unk_ov129_02109f50 _23d8[6]; // 0x23d8
	Unk_ov129_0210904c _27e0[2]; // 0x27e0
	Unk_ov129_0210d594 _2818[8]; // 0x2818
	u8 _pad2[0x10c];

	static void *create();
	inline Object382() {};
	inline ~Object382() {};

	void func_ov129_02108c9c();
	void func_ov129_02109bf4();
	void func_ov129_02109e04();
	bool func_ov129_0210b1e8();
	void func_ov129_0210baf8();
	void func_ov129_0210c954();
	bool func_ov129_02108d40();
	bool func_ov129_02108c78();
};
NTR_SIZE_GUARD(Object382, 0x2ac4);

extern ObjectProfile Object382_Profile;

