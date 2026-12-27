#pragma once
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 146  |  ov025  |  profile @ 0x02141ce4
class Object146 : public StageEntity {
public:
	typedef bool (Object146::*StateFunction)();

	ModelAnm _3f4;  // 0x3f4
	StateFunction updateFunction; // 0x49c
	s16 _4a4; // 0x4a4
	s16 _4a6; // 0x4a6
	s8 updateStep; // 0x4a8
	u8 _4a9; // 0x4a9
	u8 _pad_4aa[0x2];
	
	static void *create();
	inline Object146() {};
	inline ~Object146() {};

	virtual void _21();
	virtual s32 onDestroy();
	virtual void pendingDestroy();

	virtual bool onHeapCreated();

	bool switchState(StateFunction);
	void updateState();

	virtual void _42(u32, u32, u32, u8);
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov025_021410a4();
};

extern ActorProfile Object146_Profile;

