#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 354  |  ov128  |  profile @ 0x021005f0
class Object354 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0x5c8];

	static void *create();
	inline Object354() {};
	inline ~Object354() {};
};
NTR_SIZE_GUARD(Object354, 0x2ae8);

extern ObjectProfile Object354_Profile;

