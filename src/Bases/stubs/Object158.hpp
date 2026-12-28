#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slots 158, 159 share this class.
// ov054  |  vtable @ 0x0216ff70
class Object158 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	u32 _49c[8]; // 0x49c
	Unk_ov054_02162628 _4bc; // 0x4bc
	u8 side; // 0x518
	u8 collected; // 0x519
	u8 _pad_51a[2];

	static void *create();
	inline Object158() {};
	inline ~Object158() {};

	static void *create2();

	virtual void pendingDestroy();
	static bool loadResources();

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov054_021622ac();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object158, 0x51c);

extern ActorProfile Object159_Profile;
extern ActorProfile Object158_Profile;
