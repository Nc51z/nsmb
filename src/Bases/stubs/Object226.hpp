#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 226  |  ov087  |  profile @ 0x0217f89c
class Object226 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	AnimationCtrl animationCtrl; // 0x49c
	u8 _pad0[0x20];

	static void *create();
	Object226();
	inline ~Object226() {};

	static bool loadResources();

	virtual bool onUpdate_0();
};
NTR_SIZE_GUARD(Object226, 0x4e8);

extern ActorProfile Object226_Profile;

