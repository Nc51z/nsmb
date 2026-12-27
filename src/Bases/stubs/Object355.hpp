#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 355  |  ov128  |  profile @ 0x02100c00
class Object355 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0x61c];

	static void *create();
	Object355();
	inline ~Object355() {};
};
NTR_SIZE_GUARD(Object355, 0x2b3c);

extern ObjectProfile Object355_Profile;

