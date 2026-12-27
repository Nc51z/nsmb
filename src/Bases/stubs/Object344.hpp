#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 344  |  ov128  |  profile @ 0x020fed84
class Object344 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad0[0x1c98];

	static void *create();
	inline Object344() {};
	inline ~Object344() {};
};
NTR_SIZE_GUARD(Object344, 0x41b8);

extern ObjectProfile Object344_Profile;

