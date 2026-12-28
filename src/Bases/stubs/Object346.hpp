#pragma once
#include "../StageEntity.hpp"
#include "../UnkTypes.hpp"
#include "../../AAA.hpp"

class Unk_ov127_020a4bb0 {
public:
	u8 _pad_000[0x110];

	Unk_ov127_020a4bb0();
	~Unk_ov127_020a4bb0();
};
NTR_SIZE_GUARD(Unk_ov127_020a4bb0, 0x110);

class Unk_ov128_020d59f8 {
public:
	u8 _pad_000[0x30];

	Unk_ov128_020d59f8();
	~Unk_ov128_020d59f8();
};
NTR_SIZE_GUARD(Unk_ov128_020d59f8, 0x30);

// MainProfileTable slot 346  |  ov128  |  profile @ 0x020ff3a8
class Unk_ov128_020d4bb4 {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0x1a];
	s16 _02a; // 0x02a
	s16 _02c; // 0x02c
	u8 _pad_02e[0x2];

	void func_ov128_020d4bb4();
};

class Object346 : public Unk_ov128_020fde88 {
public:
	u8 _pad_2eac[0x8];
	Unk_ov127_020a4bb0 _2eb4[3]; // 0x2eb4
	Unk_ov127_020a3280 _31e4[6]; // 0x31e4
	Unk_ov128_020d59f8 _39dc[16]; // 0x39dc
	u8 _pad_3cdc[0x14];

	static void *create();
	inline Object346() {};
NTR_SIZE_GUARD(Object346, 0x3cf0);
	inline ~Object346() {};

	void func_ov128_020d5234();
	void func_ov128_020d58b8();
	bool func_ov128_020d5564();
};

extern ObjectProfile Object346_Profile;

