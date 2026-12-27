#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 342  |  ov128  |  profile @ 0x020ffbb0
class Object342 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0x15d8];

	static void *create();
	inline Object342() {};
	inline ~Object342() {};
};
NTR_SIZE_GUARD(Object342, 0x3af8);

extern ObjectProfile Object342_Profile;

