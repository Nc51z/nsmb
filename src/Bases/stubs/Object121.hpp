#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 121  |  ov054  |  profile @ 0x02170130
class Object121 : public StageEntity {
public:
	typedef bool (Object121::*StateFunction)();

	Model model; // 0x3f4
	StateFunction updateFunction; // 0x484
	ActiveCollider _48c[10]; // 0x48c
	Vec2_32 _b6c[10]; // 0xb6c
	Vec2_32 _be4[10]; // 0xbe4
	Vec2_32 _c5c[10]; // 0xc5c
	Vec3_16 _cd4[10]; // 0xcd4
	u16 bigFlags; // 0xd4c
	u16 activeFlags; // 0xd4e
	u16 doneFlags; // 0xd50
	u16 hitFlags; // 0xd52
	u16 skippedFlags; // 0xd54
	u8 spawnTimer; // 0xd56
	u8 spawnCount; // 0xd57
	u8 positionPattern; // 0xd58
	u8 sizePattern; // 0xd59
	u8 fastDelay; // 0xd5a
	s8 playerID; // 0xd5b
	u8 priorities[10]; // 0xd5c
	u8 priorityTimers[10]; // 0xd66
	s8 updateStep; // 0xd70
	u8 _pad_d71[0x3];

	static void *create();
	inline Object121() {};
	inline ~Object121() {};

	virtual void _21();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();
	virtual bool _01();

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual void onStageComplete(PlayerActor *);

	bool isState(StateFunction function) { return this->updateFunction == function; }
	bool switchState(StateFunction);
	s32 func_ov054_02162be0(ActiveCollider *);
	void func_ov054_02162c44(s32);
	bool func_ov054_021636f0();
	void func_ov054_02163c0c(s32);
	bool func_ov054_02163f5c();
	bool func_ov054_0216400c();
	void func_ov054_02164244(s32);
	s32 func_ov054_02164370();
	void func_ov054_021643c8();
};
NTR_SIZE_GUARD(Object121, 0xd74);

extern ActorProfile Object121_Profile;

