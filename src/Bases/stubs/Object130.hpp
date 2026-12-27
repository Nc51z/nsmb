#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 130  |  ov101  |  profile @ 0x021876d8
class Object130 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	u8 _pad0[0x10];
	Vec3_32 _4ac[2]; // 0x4ac
	u8 _pad1[0xc];

	static void *create();
	Object130();
	inline ~Object130() {};

	static bool loadResources();

	virtual bool onUpdate_0();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object130, 0x4d8);

extern ActorProfile Object130_Profile;

