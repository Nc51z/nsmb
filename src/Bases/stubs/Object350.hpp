#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 350  |  ov128  |  profile @ 0x02100000
class Object350 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0x98c];

	static void *create();
	inline Object350() {};
	inline ~Object350() {};
};
NTR_SIZE_GUARD(Object350, 0x2eac);

extern ObjectProfile Object350_Profile;

