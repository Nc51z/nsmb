#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 99  |  ov081  |  profile @ 0x0217b714
class Object99 : public StageEntity {
public:
	typedef bool (Object99::*StateFunction)(u32);

	ModelAnm modelAnm; // 0x3f4
	Model model; // 0x49c
	StateFunction updateFunction; // 0x52c
	ActiveCollider headCollider; // 0x534
	Vec3_32 headPosition; // 0x5e4
	u8 _pad_5f4[0x4];
	u16 hits; // 0x5f8
	u8 coinsLeft; // 0x5fa
	u8 givesCoins; // 0x5fb
	u8 hidden; // 0x5fc
	s8 updateStep; // 0x5fd

	static void *create();
	static bool loadResources();
	inline Object99() {};
	inline ~Object99() {};

	bool switchState(StateFunction, u32);
	void updateState(u32);
	void updateHeadPosition();
	bool func_ov081_0217a34c(u32);
	bool func_ov081_0217a1f8(u32);

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual bool _01();
	virtual void _21();
	virtual void _22();
	virtual void _23();
	virtual void _24();
	virtual void _26();
	virtual void _27();
	virtual void stopVelocity();
	virtual void _31();
};

extern ActorProfile Object99_Profile;

// MainProfileTable slot 100  |  ov081  |  profile @ 0x0217b708
class Object100 : public StageEntity {
public:
	static void *create();
	inline Object100() {};
	inline ~Object100() {};
};

extern ActorProfile Object100_Profile;
