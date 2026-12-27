#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 267  |  ov010  |  profile @ 0x021291bc
class Object267 : public Actor {
public:
	Collider collider; // 0x120
	u8 _pad0[0x20c];

	static void *create();
	Object267();
	inline ~Object267() {};
};
NTR_SIZE_GUARD(Object267, 0x398);

extern ActorProfile Object267_Profile;

