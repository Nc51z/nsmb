#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 341  |  ov128  |  profile @ 0x020ff560
class Object341 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad_2520[0x918];
	s32 _2e38; // 0x2e38
	u8 _pad_2e3c[0x1e8];
	u16 _3024; // 0x3024
	u8 _pad_3026[0x6];
	u16 _302c; // 0x302c
	u8 _pad_302e[0x2ea];

	static void *create();
	inline Object341() {};
	inline ~Object341() {};

	void func_ov128_020d6b70();
	void func_ov128_020d8df0();
	bool func_ov128_020d8f3c();
	void func_ov128_020d6b24();
	bool func_ov128_020d8894();
	void func_ov128_020d6298();
	void func_ov128_020d6024();
	void func_ov128_020d6d0c();
	void func_ov128_020d6f60();
	void func_ov128_020d6c84();
};
NTR_SIZE_GUARD(Object341, 0x3318);

extern ObjectProfile Object341_Profile;

