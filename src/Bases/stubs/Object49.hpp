#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 49  |  ov010  |  profile @ 0x02125088
class Object49 : public StageEntity {
public:
	u8 _pad0[0x24];

	static void *create();
	inline Object49() {};
	inline ~Object49() {};

	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object49, 0x418);

extern ActorProfile Object49_Profile;

