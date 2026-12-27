#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 249  |  ov042  |  profile @ 0x02151d68
class Object249 : public Unk_ov042_021490d4 {
public:
	u8 _pad0[0x34];

	static void *create();
	inline Object249() {};
	inline ~Object249() {};
};
NTR_SIZE_GUARD(Object249, 0xa44);

extern ActorProfile Object249_Profile;

