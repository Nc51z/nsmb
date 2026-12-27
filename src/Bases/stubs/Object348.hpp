#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 348  |  ov128  |  profile @ 0x020ff0e0
class Object348 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0xc44];

	static void *create();
	inline Object348() {};
	inline ~Object348() {};
};
NTR_SIZE_GUARD(Object348, 0x3164);

extern ObjectProfile Object348_Profile;

