#pragma once
#include "../Base.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 318  |  ov008  |  profile @ 0x020e58d0
class Object318 : public Unk_ov008_020e5940 {
public:
	u8 _pad0[0x18];

	static void *create();
	inline Object318() {};
	inline ~Object318() {};

	void func_ov008_020ccd74();
	void func_ov008_020ccd78();
};
NTR_SIZE_GUARD(Object318, 0x120);

extern ObjectProfile Object318_Profile;

