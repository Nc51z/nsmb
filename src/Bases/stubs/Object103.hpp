#pragma once
#include "../../graphics/3d/model.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 103  |  ov121  |  profile @ 0x0218dfa8
class Object103 : public StageEntity {
public:
	typedef bool (Object103::*StateFunction)();

	Model _3f4;
	StateFunction updateFunction; // 0x484
	FxRect _48c; // 0x48c
	s32 _49c; // 0x49c
	s32 _4a0; // 0x4a0
	s8 _4a4; // 0x4a4
	s8 updateStep; // 0x4a5
	u16 _4a6; // 0x4a6
	u8 _4a8;
	u8 _4a9;
	u8 _pad1[0x2];

	static void *create();
	inline Object103() {};
	inline ~Object103() {};

	virtual void _21();
	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();

	static bool onCollision(ActiveCollider *, ActiveCollider *);
	bool func_ov121_0218cd6c();
	void func_ov121_0218d088();

	bool switchState(StateFunction);
	void updateState();

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
};

extern ActorProfile Object103_Profile;

