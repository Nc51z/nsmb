#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 236  |  ov012  |  profile @ 0x02132494
class Object236 : public Actor {
public:
	ModelAnm modelAnm; // 0x120
	u8 _pad0[0x18];

	static void *create();
	Object236();
	inline ~Object236() {};

	static bool loadResources();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object236, 0x1e0);

extern ActorProfile Object236_Profile;

