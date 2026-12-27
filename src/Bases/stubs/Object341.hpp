#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 341  |  ov128  |  profile @ 0x020ff560
class Object341 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0xdf8];

	static void *create();
	inline Object341() {};
	inline ~Object341() {};
};
NTR_SIZE_GUARD(Object341, 0x3318);

extern ObjectProfile Object341_Profile;

