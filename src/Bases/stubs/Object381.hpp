#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 381  |  ov129  |  profile @ 0x021191a0
class Object381 : public Unk_ov129_020b9754 {
public:
	u8 _pad0[0x8d8];

	static void *create();
	Object381();
	inline ~Object381() {};
};
NTR_SIZE_GUARD(Object381, 0x998);

extern ObjectProfile Object381_Profile;

