#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slots 158, 159 share this class.
// ov054  |  vtable @ 0x0216ff70
class Object158 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	u8 _pad0[0x20];
	Unk_ov054_02162628 _4bc; // 0x4bc

	static void *create();
	inline Object158() {};
	inline ~Object158() {};

	static void *create2();

	virtual void pendingDestroy();
	static bool loadResources();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object158, 0x51c);

extern ActorProfile Object159_Profile;
extern ActorProfile Object158_Profile;
