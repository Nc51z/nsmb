#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 369  |  ov129  |  profile @ 0x0211a948
class Object369 : public Unk_ov129_020b9754 {
public:
	u8 _pad0[0x1eb8];
	Unk_ov129_020c0bdc _1f78; // 0x1f78
	u8 _pad1[0x18];

	static void *create();
	inline Object369() {};
	inline ~Object369() {};
};
NTR_SIZE_GUARD(Object369, 0x208c);

extern ObjectProfile Object369_Profile;

