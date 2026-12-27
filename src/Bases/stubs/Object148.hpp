#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 148  |  ov038  |  profile @ 0x02143368
class Object148 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	u8 _pad0[0x2c];
	Vec3_32 _4c8; // 0x4c8
	u8 _pad1[0x10];

	static void *create();
	inline Object148() {};
	inline ~Object148() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object148, 0x4e8);

extern ActorProfile Object148_Profile;

