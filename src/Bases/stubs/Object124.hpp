#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 124  |  ov110  |  profile @ 0x0218a800
class Object124 : public Unk_ov010_02123dc4 {
public:
	typedef bool (Object124::*StateFunction)();

	s8 _49c; // 0x49c
	u8 _49d; // 0x49d
	u8 _pad_49e[0x2];
	StateFunction *updateFunction; // 0x4a0
	Vec2_32 _4a4[2]; // 0x4a4
	s32 wobbleSpeed; // 0x4bc
	s32 wobbleLimit; // 0x4c0
	s32 _4c4; // 0x4c4
	u16 wobbleTimer; // 0x4c8
	u16 bounceTimers[2]; // 0x4ca
	s8 _4ce[2]; // 0x4ce
	u8 _4d0; // 0x4d0
	u8 wobbling; // 0x4d1
	u8 wobblePhase; // 0x4d2
	s8 bouncedPlayers[2]; // 0x4d3
	s8 updateStep; // 0x4d5
	u8 _pad_4d6[0x2];

	static void *create();
	inline Object124() {};
	inline ~Object124() {};

	bool func_ov110_02189de0();
	bool func_ov110_02189e78();
	bool func_ov110_02189efc();
	bool func_ov110_02189f90();

	bool switchState(StateFunction *);

	virtual bool onUpdate_0();
	static bool loadResources();
	virtual void _24();
	virtual void _23();
	virtual void _21();
	virtual void onStomped();
	virtual s32 onRender();
	virtual s32 onCreate();
	virtual void _26();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	void func_ov110_0218a5a4();
	void func_ov110_0218a148(u32);

	void func_ov110_0218a2ac();
	void func_ov110_0218a2ec(u32);

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object124, 0x4d8);

extern ActorProfile Object124_Profile;

