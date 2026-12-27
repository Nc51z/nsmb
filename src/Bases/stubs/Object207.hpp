#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 207  |  ov091  |  profile @ 0x0217e334
class Object207 : public Unk_ov091_0217e228 {
public:
	u8 _pad0[0x4];

	static void *create();
	inline Object207() {};
	inline ~Object207() {};
};
NTR_SIZE_GUARD(Object207, 0x127c);

extern ActorProfile Object207_Profile;

