#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 353  |  ov128  |  profile @ 0x020ff2bc
class Object353 : public Unk_ov128_020bb3b4 {
public:
	typedef void (Object353::*StateFunc)();
	StateFunc _2520; // 0x2520
	s32 _2528; // 0x2528
	s32 _252c; // 0x252c
	s32 _2530; // 0x2530
	u8 _pad_2534[0x4];
	Unk_ov128_020d4a18 _2538[15]; // 0x2538
	s32 _2f4c; // 0x2f4c
	u8 _2f50; // 0x2f50
	u8 _pad_2f51[0x3];

	static void *create();
	inline Object353() {};
	inline ~Object353() {};

	void func_ov128_020d3e14();
	void func_ov128_020d3edc();

	void func_ov128_020d3eb4();
	void func_ov128_020d3ee0();
	void func_ov128_020d43d0();

	void func_ov128_020d43f8();
};
NTR_SIZE_GUARD(Object353, 0x2f54);

extern ObjectProfile Object353_Profile;

