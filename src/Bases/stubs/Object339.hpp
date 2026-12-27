#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 339  |  ov126  |  profile @ 0x0209a840
class Object339 : public MGScene {
public:
	u8 _pad0[0x3c0];

	static void *create();
	Object339();
	inline ~Object339() {};
};
NTR_SIZE_GUARD(Object339, 0x424);

extern ActorProfile Object339_Profile;

