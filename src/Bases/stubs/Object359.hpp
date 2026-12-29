#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 359  |  ov129  |  profile @ 0x02119f30
class Unk_ov129_020e452c {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0x30];
	s32 _040; // 0x040
	u16 _044; // 0x044
	u8 _pad_046[0x2];

	void func_ov129_020e452c();
};

class Object359 : public Unk_ov129_020ba238 {
public:
	u32 _f04[2]; // 0xf04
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

