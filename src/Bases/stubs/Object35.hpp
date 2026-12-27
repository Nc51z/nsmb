#pragma once
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 35  |  ov042  |  profile @ 0x02152460
class Object35 : public StageEntity {
public:
	ModelAnm _3f4;  // 0x3f4
	u8 _pad_49c[0x16];
	u16 _4b2; // 0x4b2
	u8 _pad_4b4[0x8];
	
	static void *create();
	inline Object35() {};
	inline ~Object35() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	bool func_ov042_0214ded8();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object35, 0x4bc);

extern ActorProfile Object35_Profile;

