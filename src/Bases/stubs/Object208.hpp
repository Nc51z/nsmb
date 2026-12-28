#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 208  |  ov096  |  profile @ 0x02188208
class Object208 : public StageEntity {
public:
	typedef bool (Object208::*StateFunc)(u32);

	Model model; // 0x3f4
	StateFunc state; // 0x484
	s16 step; // 0x48c
	s32 waterHeight; // 0x490
	s32 sinkSpeed; // 0x494
	s32 _498; // 0x498
	u16 stateTimer; // 0x49c
	u16 _49e; // 0x49e
	u16 _4a0; // 0x4a0
	s16 _4a2; // 0x4a2
	s16 _4a4; // 0x4a4
	u8 bounce; // 0x4a6
	s8 riderPowerup; // 0x4a7
	u8 isPersistent; // 0x4a8
	u8 _4a9; // 0x4a9
	u8 _4aa; // 0x4aa
	u8 _4ab; // 0x4ab
	RotatingPlatform rotatingPlatform; // 0x4ac

	static void *create();
	inline Object208() {};
	inline ~Object208() {};

	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	bool func_ov096_02187250(u32 arg);
	bool func_ov096_021873f4(u32 arg);
	bool func_ov096_0218751c(u32 arg);
	bool func_ov096_02187654(u32 arg);
	bool func_ov096_021876ec(u32 arg);
	bool func_ov096_02187860(u32 arg);
	bool func_ov096_021879c8(u32 arg);
	bool func_ov096_02187b5c(u32 arg);
	bool func_ov096_02187c38(u32 arg);
	bool func_ov096_02187cb0();
	void func_ov096_02187d08(StateFunc state, u32 arg);
	static bool loadResources();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object208, 0x51c);

extern ActorProfile Object208_Profile;

