#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 359  |  ov129  |  profile @ 0x02119f30
class Object359 : public Unk_ov129_020ba238 {
public:
	Unk_ov129_020bf818 _f0c[4]; // 0xf0c
	Unk_ov129_020e55e0 _136c[8]; // 0x136c
	u8 _pad0[0x19c];

	static void *create();
	inline Object359() {};
	inline ~Object359() {};

	void func_ov129_020e4a30();
};
NTR_SIZE_GUARD(Object359, 0x1748);

extern ObjectProfile Object359_Profile;

