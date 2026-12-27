#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 365  |  ov129  |  profile @ 0x02119ba0
class Object365 : public Unk_ov129_020b9754 {
public:
	u8 _pad0[0x40];
	Unk_ov129_020c0bdc _100; // 0x100
	Unk_ov129_020bcb58 _1fc; // 0x1fc
	u8 _pad1[0xe90];

	static void *create();
	inline Object365() {};
	inline ~Object365() {};
};
NTR_SIZE_GUARD(Object365, 0x10a0);

extern ObjectProfile Object365_Profile;

