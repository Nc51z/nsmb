#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 367  |  ov129  |  profile @ 0x021193ac
class Object367 : public Unk_ov129_020b9754 {
public:
	u8 _pad0[0x176c];

	static void *create();
	inline Object367() {};
	inline ~Object367() {};
};
NTR_SIZE_GUARD(Object367, 0x182c);

extern ObjectProfile Object367_Profile;

