#pragma once
#include "../StageEntity.hpp"
#include "../UnkTypes.hpp"
#include "../../Minigame/MGActor.hpp"
#include "../../AAA.hpp"

class Unk_ov128_020ee598 {
public:
	u8 _pad_000[0x30];

	Unk_ov128_020ee598();
	~Unk_ov128_020ee598();
};
NTR_SIZE_GUARD(Unk_ov128_020ee598, 0x30);

class Unk_ov128_020ecba0 {
public:
	u8 _pad_000[0x44];

	Unk_ov128_020ecba0();
};
NTR_SIZE_GUARD(Unk_ov128_020ecba0, 0x44);

// MainProfileTable slot 352  |  ov128  |  profile @ 0x021006fc
class Unk_ov128_020eca9c {
public:
	s16 _000; // 0x000
	u8 _pad_002[0x2];
	s32 _004; // 0x004
	s32 _008; // 0x008

	void func_ov128_020eca9c(u32);
};

class Unk_ov128_020ecbb0 {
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
	u16 _028; // 0x028
	s16 _02a; // 0x02a
	s16 _02c; // 0x02c
	u8 _pad_02e[0x2];

	void func_ov128_020ecbb0();
	void func_ov128_020ecc68(u32, u32);
	bool func_ov128_020ecd00();
};

class Object352 : public Unk_ov128_020fde88 {
public:
	u8 _pad_2eac[0x8];
	Unk_ov128_020c218c _2eb4[4]; // 0x2eb4
	Unk_ov128_020c492c _3374[3]; // 0x3374
	Unk_ov128_020ee598 _3d40[5]; // 0x3d40
	Unk_ov128_020ecba0 _3e30; // 0x3e30

	static void *create();
	inline Object352() {};
NTR_SIZE_GUARD(Object352, 0x3e74);
	inline ~Object352() {};

	void func_ov128_020ecb90();
	void func_ov128_020ed85c();

	s32 func_ov128_020ed298();
};

extern ObjectProfile Object352_Profile;

