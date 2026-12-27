#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 50  |  ov087  |  profile @ 0x0217f75c
class Object50 : public StageEntity {
public:
	Unk_ov087_0217e420 _3f4[3]; // 0x3f4
	u8 _pad0[0x24];
	Vec2_32 _478; // 0x478
	u8 _pad1[0x8];

	static void *create();
	inline Object50() {};
	inline ~Object50() {};
};
NTR_SIZE_GUARD(Object50, 0x48c);

extern ActorProfile Object50_Profile;

