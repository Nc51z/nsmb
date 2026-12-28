#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 118  |  ov080  |  profile @ 0x0217d968
class Object118 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object118::*StateFunction)();

	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	StateFunction *updateFunction; // 0x4bc
	u8 _pad_4c0[0x4];
	u16 smallHop; // 0x4c4
	u16 destroyTimer; // 0x4c6
	u16 stompCount; // 0x4c8
	u16 hitTimer; // 0x4ca
	u16 stretchCount; // 0x4cc
	u16 stretchIndex; // 0x4ce
	u16 shrinking; // 0x4d0
	u16 stretchTimer; // 0x4d2
	u16 angryTimer; // 0x4d4
	u16 fireballCount; // 0x4d6
	u8 hopPhase; // 0x4d8
	s8 updateStep; // 0x4d9
	u8 _pad_4da[0x2];

	static void *create();
	inline Object118() {};
	inline ~Object118() {};

	bool func_ov080_0217c2bc();
	bool func_ov080_0217c32c();
	bool func_ov080_0217c450();
	bool func_ov080_0217c5f8();
	bool func_ov080_0217c9e4();
	bool func_ov080_0217cad0();
	bool func_ov080_0217cb80();

	bool isState(StateFunction *function) { return this->updateFunction == function; }
	bool switchState(StateFunction *);
	void func_ov080_0217d134();
	void func_ov080_0217d0dc();
	void spawnDust();

	static bool loadResources();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual void onStomped();
	virtual void _23();
	virtual void _30();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
};
NTR_SIZE_GUARD(Object118, 0x4dc);

extern ActorProfile Object118_Profile;

