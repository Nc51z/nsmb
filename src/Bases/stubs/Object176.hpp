#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 176  |  ov010  |  profile @ 0x02126e2c
class Object176 : public Unk_ov010_02126d18 {
public:
	u8 _pad0[0x30];

	static void *create();
	inline Object176() {};
	inline ~Object176() {};
};
NTR_SIZE_GUARD(Object176, 0x4d8);

extern ActorProfile Object176_Profile;

