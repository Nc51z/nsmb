#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 148  |  ov038  |  profile @ 0x02143368
class Object148 : public StageEntity {
public:
	typedef bool (Object148::*StateFunction)();

	ModelAnm modelAnm; // 0x3f4
	StateFunction updateFunction; // 0x49c
	StateFunction prevFunction; // 0x4a4
	AcConfig colliderConfig; // 0x4ac
	Vec3_32 target; // 0x4c8
	u32 phase; // 0x4d8
	u32 divePhase; // 0x4dc
	s32 rollLeft; // 0x4e0
	u16 heightIndex; // 0x4e4
	s8 targetPlayer; // 0x4e6
	s8 updateStep; // 0x4e7

	static void *create();
	inline Object148() {};
	inline ~Object148() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual void _30();
	virtual void onStomped();
	virtual void _42(u32, u32, u32, u8);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);

	bool switchState(StateFunction);
	void updateState();
	bool func_ov038_02142414();
	bool func_ov038_021425b4();
	bool func_ov038_0214270c();
	bool func_ov038_021429cc();
	bool func_ov038_02142c00();
};
NTR_SIZE_GUARD(Object148, 0x4e8);

extern ActorProfile Object148_Profile;

