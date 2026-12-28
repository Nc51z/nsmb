#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 147  |  ov068  |  profile @ 0x021792c0
class Object147 : public StageEntity {
public:
	typedef bool (Object147::*StateFunction)(u32);

	ModelAnm modelAnm; // 0x3f4
	StateFunction updateFunction; // 0x49c
	Vec3_32 _4a4; // 0x4a4
	Vec2_32 _4b4[64]; // 0x4b4
	s32 pathStep; // 0x7b4
	s8 updateStep; // 0x7b8
	u8 frontIndex; // 0x7b9
	u8 centerIndex; // 0x7ba
	u8 backIndex; // 0x7bb
	u8 reversed; // 0x7bc
	u8 surface; // 0x7bd
	u8 _pad_7be[0x2];

	static void *create();
	inline Object147() {};
	inline ~Object147() {};

	virtual void pendingDestroy();
	virtual s32 onDestroy();
	static bool loadResources();
	virtual s32 onCreate();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual void _42(u32, u32, u32, u8);
	virtual void _21();

	virtual bool onHeapCreated();

	virtual bool onUpdate_3();
	virtual bool onUpdate_defeated();

	bool switchState(StateFunction, u32);
	void updateState(u32);
	bool func_ov068_02177ba4(u32);
	bool func_ov068_02177cb0(u32);
};
NTR_SIZE_GUARD(Object147, 0x7c0);

extern ActorProfile Object147_Profile;

