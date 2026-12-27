#pragma once
#include "../Base.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 323  |  ov009  |  profile @ 0x020daadc
class Object323 : public Unk_ov009_020dab3c {
public:
	static void *create();
	inline Object323() {};
	inline ~Object323() {};
};
NTR_SIZE_GUARD(Object323, 0x108);

extern ActorProfile Object323_Profile;

