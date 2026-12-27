#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 370  |  ov129  |  profile @ 0x0211ab44
class Object370 : public Unk_ov129_020b9754 {
public:
	Unk_ov129_020c0bdc _0c0; // 0x0c0
	u8 _pad0[0x152c];

	static void *create();
	inline Object370() {};
	inline ~Object370() {};
};
NTR_SIZE_GUARD(Object370, 0x16e8);

extern ObjectProfile Object370_Profile;

