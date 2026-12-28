#pragma once
#include "Object189.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 195  |  ov090  |  profile @ 0x02184db8
class Object195 : public Object189 {
public:
	typedef bool (Object195::*StateFunction)();

	const StateFunction *currentState; // 0x700
	UnkPath path; // 0x704
	s32 speeds[2]; // 0x778
	u32 speedSetting; // 0x780
	u32 followsPath; // 0x784
	u16 baseTilt; // 0x788
	u16 doubleTilt; // 0x78a
	u16 halfTilt; // 0x78c
	u16 startTilt; // 0x78e
	u8 swingMode; // 0x790
	u8 startHeight; // 0x791
	u8 baseSwing; // 0x792
	u8 phaseSide; // 0x793
	s8 stateStep; // 0x794

	static void *create();
	inline Object195() {};
	inline ~Object195() {};

	bool func_ov090_0217ff28();
	bool func_ov090_021801f4();
	void updateState();
	bool switchState(const StateFunction *);

	virtual s32 onCreate();
	virtual bool onUpdate_0();
};
NTR_SIZE_GUARD(Object195, 0x798);

extern ActorProfile Object195_Profile;

