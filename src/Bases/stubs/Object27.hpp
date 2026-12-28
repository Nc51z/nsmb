#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 27  |  ov042  |  profile @ 0x02151fb0
class Object27 : public StageEntity {
public:
	Model model; // 0x3f4
	SegmentPlatform segmentPlatform; // 0x484
	ActiveCollider _4f4; // 0x4f4
	FxRect _5a4; // 0x5a4
	u8 _pad_5b4[0x10];
	bool (Object27::**_5c4)(); // 0x5c4
	s32 _5c8; // 0x5c8
	s32 _5cc; // 0x5cc
	BOOL _5d0; // 0x5d0
	u16 _5d4; // 0x5d4
	u16 _5d6; // 0x5d6
	u16 _5d8; // 0x5d8
	u16 _5da; // 0x5da
	u16 _5dc; // 0x5dc
	u16 _5de; // 0x5de
	u16 _5e0; // 0x5e0
	u8 _5e2; // 0x5e2
	s8 _5e3; // 0x5e3

	static void *create();
	inline Object27() {};
	inline ~Object27() {};

	bool func_ov042_02149af0();

	virtual void pendingDestroy();
	static bool loadResources();
	void func_ov042_02149e6c();

	virtual bool onHeapCreated();

	virtual s32 onDestroy();
	virtual void _26();
	bool func_ov042_0214a824(bool (Object27::**)());
	void func_ov042_0214a7dc();
	virtual void onStomped();
	virtual bool onUpdate_0();
	virtual void _22();
	static void func_ov042_021493e4(Vec3_32 *, u32);
	static Actor *func_ov042_02149424(Vec3_32 *, u32, u32);
	void func_ov042_02149e8c();
	virtual s32 onRender();
	virtual void onStageComplete(PlayerActor *);
	inline bool isState(bool (Object27::**state)()) { return this->_5c4 == state; }
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual void _46(PlayerBase *, s32);
	void func_ov042_02149d68();
	bool func_ov042_02149f0c();
	virtual void _30();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object27, 0x5e4);

extern ActorProfile Object27_Profile;

// MainProfileTable slot 238  |  ov042  |  profile @ 0x02151fbc
class Object238 : public Object27 {
public:
	static void *create();
	inline Object238() {};
	inline ~Object238() {};

	static bool loadResources();
};
NTR_SIZE_GUARD(Object238, 0x5e4);

extern ActorProfile Object238_Profile;

