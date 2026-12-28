#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 120  |  ov108  |  profile @ 0x0218aef0
class Object120 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object120::*StateFunction)();

	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	FxRect hitbox; // 0x4bc
	StateFunction *updateFunction; // 0x4cc
	s32 bottomSensor[4]; // 0x4d0
	s32 topSensor[3]; // 0x4e0
	s32 sideSensor[4]; // 0x4ec
	s32 animationSpeed; // 0x4fc
	s32 homeX; // 0x500
	s32 stepSoundTimer; // 0x504
	s16 headAngle; // 0x508
	u16 lookAngle; // 0x50a
	u8 _pad_50c[0x2];
	u16 turning; // 0x50e
	u16 walkTimer; // 0x510
	u16 lookTimer; // 0x512
	u16 lookPhase; // 0x514
	u16 stompCount; // 0x516
	u16 bumpTimer; // 0x518
	u16 hitTimer; // 0x51a
	u8 _pad_51c[0x2];
	u16 angry; // 0x51e
	u8 _pad_520[0x2];
	u16 _522; // 0x522
	u16 turnDelay; // 0x524
	u16 stunTimer; // 0x526
	u8 looking; // 0x528
	s8 updateStep; // 0x529
	u8 _pad_52a[0x2];

	static void *create();
	inline Object120() {};
	inline ~Object120() {};

	bool func_ov108_02189de0();
	bool func_ov108_02189ec0();
	bool func_ov108_0218a150();
	bool func_ov108_0218a278();
	bool func_ov108_0218a524();
	bool func_ov108_0218a5ec();

	bool isState(StateFunction *function) { return this->updateFunction == function; }
	bool switchState(StateFunction *);
	void func_ov108_0218ac6c();
	bool func_ov108_0218a7e0();
	bool func_ov108_0218a858();
	void func_ov108_0218a8c0();

	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual void onStomped();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual void _36();
	virtual void _31();
	virtual void _30();
	virtual void _25();
	virtual void _22();
	virtual void _27();
	virtual void _26();
	virtual void _24();
	virtual void _23();
	static bool loadResources();
	void func_ov108_0218ab00();

	virtual bool onUpdate_defeated();
	bool func_ov108_0218a82c(u32);

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object120, 0x52c);

extern ActorProfile Object120_Profile;

