#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 350  |  ov128  |  profile @ 0x02100000
class Object350 : public Unk_ov128_020bb3b4 {
public:
	s32 _2520; // 0x2520
	s32 _2524; // 0x2524
	s32 _2528; // 0x2528
	u8 _pad_252c[0x9];
	u8 _2535; // 0x2535
	u8 _2536; // 0x2536
	u8 _pad_2537[0x19];
	u16 _2550; // 0x2550
	u8 _pad_2552[0x1];
	u8 _2553; // 0x2553
	u8 _pad_2554[0x10];
	u8 _2564; // 0x2564
	u8 _pad_2565[0x947];

	static void *create();
	inline Object350() {};
	inline ~Object350() {};

	void func_ov128_020e65e0();
	void func_ov128_020e6610();
	void func_ov128_020e67d8();
	void func_ov128_020e68b4();
	void func_ov128_020e6b64();
	void func_ov128_020e6cd8();
	bool func_ov128_020e8bb8();
	void func_ov128_020e6a04();
	void func_ov128_020e6a4c();
	void func_ov128_020e60dc();
	void func_ov128_020e686c();
	void func_ov128_020e75d4();
};
NTR_SIZE_GUARD(Object350, 0x2eac);

extern ObjectProfile Object350_Profile;

