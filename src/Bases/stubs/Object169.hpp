#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 169  |  ov048  |  profile @ 0x021487e8
class Object169 : public StageEntity {
public:
	typedef bool (Object169::*StateFunction)(u32);
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	Model model[2]; // 0x3fc
	RotatingPlatform rotatingPlatform; // 0x51c
	s32 _58c; // 0x58c
	s32 _590; // 0x590
	s32 _594; // 0x594
	s32 _598; // 0x598
	s16 _59c; // 0x59c
	u16 _59e; // 0x59e
	s8 updateStep; // 0x5a0
	s8 _5a1; // 0x5a1
	s8 _5a2; // 0x5a2
	u8 _pad_5a3[0x1];

	static void *create();
	inline Object169() {};
	inline ~Object169() {};

	static bool loadResources();

	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
	void func_ov048_02146da0(s32 *, s32 *);
	bool func_ov048_021470b4(u32);
	void func_ov048_02147174();
	void func_ov048_0214721c();
	void func_ov048_02147288();
	void func_ov048_021472f8();
	s32 func_ov048_021473b0();
};
NTR_SIZE_GUARD(Object169, 0x5a4);

extern ActorProfile Object169_Profile;

