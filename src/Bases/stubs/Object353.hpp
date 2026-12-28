#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 353  |  ov128  |  profile @ 0x020ff2bc
class Object353 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0x18];
	Unk_ov128_020d4a18 _2538[15]; // 0x2538
	u8 _pad1[0x8];

	static void *create();
	inline Object353() {};
	inline ~Object353() {};

	void func_ov128_020d3e14();
	void func_ov128_020d3edc();
};
NTR_SIZE_GUARD(Object353, 0x2f54);

extern ObjectProfile Object353_Profile;

