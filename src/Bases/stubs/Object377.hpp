#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 377  |  ov129  |  profile @ 0x0211a6a0
class Object377 : public Unk_ov129_020b9754 {
public:
	Unk_ov129_020c0bdc _0c0; // 0x0c0
	Unk_ov129_020ee778 _1bc[20]; // 0x1bc
	Unk_ov129_020ee6cc _cac[4]; // 0xcac
	u8 _pad0[0x18];

	static void *create();
	inline Object377() {};
	inline ~Object377() {};
};
NTR_SIZE_GUARD(Object377, 0x3da4);

extern ObjectProfile Object377_Profile;

