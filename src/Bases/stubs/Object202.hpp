#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// One segment of the cannon barrel
struct Segment202 {
	s32 radius; // 0x0
	u16 angle; // 0x4
	u8 _pad_6[0x2];
};

// Shot settings, indexed by the low bits of settings
struct ShotConfig202 {
	u16 _0; // 0x0
	u16 angle; // 0x2
	s16 _4; // 0x4
	u8 _6; // 0x6
	u8 _7; // 0x7
};

// MainProfileTable slot 202  |  ov010  |  profile @ 0x02127478
class Object202 : public Unk_ov010_02127324 {
public:
	typedef bool (Object202::*StateFunc)(u32);

	u8 _484[0x30]; // 0x484
	Segment202 segments[5]; // 0x4b4
	u16 targetAngle; // 0x4dc
	s16 _4de; // 0x4de
	s16 angle; // 0x4e0
	u8 playerID; // 0x4e2
	u8 _pad_4e3[0x1];
	ShotConfig202 *config; // 0x4e4
	StateFunc state; // 0x4e8
	s8 step; // 0x4f0
	u8 stateTimer; // 0x4f1
	u8 _pad_4f2[0x2];

	static void *create();
	inline Object202() {};
	inline ~Object202() {};

	static bool loadResources();

	bool func_ov010_020f7e48();
	bool func_ov010_020f7e6c();
	void func_ov010_020f7f28();
	void func_ov010_020f812c();
	bool func_ov010_020f8158();
	bool func_ov010_020f8200();
	void func_ov010_020f8530();
	bool func_ov010_020f855c(u32 arg);
	bool func_ov010_020f85c4(u32 arg);
	bool func_ov010_020f8644(u32 arg);
	bool func_ov010_020f8854(u32 arg);
	bool func_ov010_020f89f0(u32 arg);
	bool func_ov010_020f8af8(u32 arg);
	bool func_ov010_020f8be4(u32 arg);
	bool func_ov010_020f8c9c(u32 arg);
	void func_ov010_020f8cf4(u32 arg);
	bool func_ov010_020f8d30(StateFunc state, u32 arg);

	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual s32 onCreate();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object202, 0x4f4);

extern ActorProfile Object202_Profile;

