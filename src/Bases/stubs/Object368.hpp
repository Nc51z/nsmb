#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 368  |  ov129  |  profile @ 0x02119598
class Object368 : public Unk_ov129_020b9754 {
public:
	u8 _pad0[0x5bc];

	static void *create();
	inline Object368() {};
	inline ~Object368() {};
};
NTR_SIZE_GUARD(Object368, 0x67c);

extern ObjectProfile Object368_Profile;

