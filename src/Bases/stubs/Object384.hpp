#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 384  |  ov129  |  profile @ 0x0211a2ac
class Object384 : public Unk_ov129_020b9754 {
public:
	Unk_ov129_020c0bdc _0c0; // 0x0c0
	u8 _pad0[0x1c8];
	Unk_ov129_020ead58 _384[4]; // 0x384
	Unk_ov129_020ead20 _444[4]; // 0x444
	u8 _pad1[0xe88];

	static void *create();
	inline Object384() {};
	inline ~Object384() {};
};
NTR_SIZE_GUARD(Object384, 0x138c);

extern ObjectProfile Object384_Profile;

