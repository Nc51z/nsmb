#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 343  |  ov128  |  profile @ 0x020ffda8
class Object343 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0x101c];

	static void *create();
	inline Object343() {};
	inline ~Object343() {};
};
NTR_SIZE_GUARD(Object343, 0x353c);

extern ObjectProfile Object343_Profile;

