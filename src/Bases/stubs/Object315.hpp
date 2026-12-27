#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 315  |  ov004  |  profile @ 0x020ccd30
class Object315 : public Actor {
public:
	u8 _pad0[0x188];

	static void *create();
	Object315();
	inline ~Object315() {};

	virtual s32 onDestroy();
	void func_ov004_020ccaf4();
};
NTR_SIZE_GUARD(Object315, 0x2a8);

extern ActorProfile Object315_Profile;

