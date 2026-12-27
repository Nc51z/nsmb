#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 366  |  ov129  |  profile @ 0x0211a460
class Object366 : public Unk_ov129_02118440 {
public:
	Unk_ov127_0209f010 _97c; // 0x97c
	Unk_ov129_020c0bdc _cec; // 0xcec
	u8 _pad0[0x40];
	Unk_ov129_020bcb58 _e28; // 0xe28
	u8 _pad1[0x268];

	static void *create();
	inline Object366() {};
	inline ~Object366() {};
};
NTR_SIZE_GUARD(Object366, 0x10a4);

extern ObjectProfile Object366_Profile;

