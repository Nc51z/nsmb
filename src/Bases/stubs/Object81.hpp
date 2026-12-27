#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 81  |  ov035  |  profile @ 0x02143af0
class Object81 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	u8 _pad0[0x8];
	Vec3_32 _4a4; // 0x4a4
	u8 _pad1[0x8];

	static void *create();
	inline Object81() {};
	inline ~Object81() {};

	virtual void _21();
	virtual void _27();
	virtual s32 onDestroy();

	virtual void pendingDestroy();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object81, 0x4bc);

extern ActorProfile Object81_Profile;

