#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 225  |  ov086  |  profile @ 0x0217ec88
class Object225 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	AnimationCtrl animationCtrl; // 0x49c
	u8 _pad0[0x24];

	static void *create();
	Object225();
	inline ~Object225() {};

	static bool loadResources();
};
NTR_SIZE_GUARD(Object225, 0x4ec);

extern ActorProfile Object225_Profile;

