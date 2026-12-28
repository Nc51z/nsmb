#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 344  |  ov128  |  profile @ 0x020fed84
class Object344 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad_2520[0x1c40];
	s32 _4160; // 0x4160
	s32 _4164; // 0x4164
	u16 _4168; // 0x4168
	u8 _pad_416a[0x2];
	u8 _416c; // 0x416c
	u8 _416d; // 0x416d
	u8 _416e; // 0x416e
	u8 _416f; // 0x416f
	u8 _pad_4170[0x20];
	s32 _4190; // 0x4190
	u8 _pad_4194[0x4];
	s32 _4198; // 0x4198
	s32 _419c; // 0x419c
	u8 _pad_41a0[0x2];
	u16 _41a2; // 0x41a2
	u8 _pad_41a4[0x2];
	u16 _41a6; // 0x41a6
	u16 _41a8; // 0x41a8
	u16 _41aa; // 0x41aa
	u16 _41ac; // 0x41ac
	u8 _41ae; // 0x41ae
	u8 _pad_41af[0x1];
	u8 _41b0; // 0x41b0
	u8 _41b1; // 0x41b1
	u8 _41b2; // 0x41b2
	u8 _41b3; // 0x41b3
	u8 _41b4; // 0x41b4
	u8 _41b5; // 0x41b5
	u8 _pad_41b6[0x2];

	static void *create();
	inline Object344() {};
	inline ~Object344() {};

	void func_ov128_020c8374();
	void func_ov128_020c84e0();
	void func_ov128_020c878c();
	void func_ov128_020c889c();
	void func_ov128_020c8cec();
	void func_ov128_020c8f30();
	void func_ov128_020c9ec4();
	void func_ov128_020ca084();
	void func_ov128_020cb5cc(u32, u32);
	void func_ov128_020cb64c();
	bool func_ov128_020cb71c();
	void func_ov128_020c8de0(u32, u32);
	void func_ov128_020caae4();
	void func_ov128_020caa4c();
	bool func_ov128_020c8f80();
	void func_ov128_020cafd0();
	void func_ov128_020c8eac();
	void func_ov128_020c8bd8();
	void func_ov128_020c88d4();
	void func_ov128_020c8644();
	bool func_ov128_020c83bc();
	void func_ov128_020c88e8();
	void func_ov128_020c86c8();
	void func_ov128_020c8c00();
	void func_ov128_020c9c78();
	void func_ov128_020c8508();

	void func_ov128_020cb6c4();
};
NTR_SIZE_GUARD(Object344, 0x41b8);

extern ObjectProfile Object344_Profile;

