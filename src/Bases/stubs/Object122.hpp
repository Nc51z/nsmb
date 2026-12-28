#pragma once
#include "../../graphics/3d/animation.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 122  |  ov035  |  profile @ 0x02143c18
class Object122 : public StageEntity {
public:
	typedef bool (Object122::*StateFunction)(u32);

	ModelAnm _3f4;
	Animation _49c;
	StateFunction updateFunction; // 0x4bc
	s32 waterLevel; // 0x4c4
	s16 updateStep; // 0x4c8
	u8 _pad_4ca[0x2];
	u8 _4cc; // 0x4cc
	s8 splashStep; // 0x4cd
	s8 visible; // 0x4ce
	u8 _pad_4cf;

	static void *create();
	inline Object122() {};
	inline ~Object122() {};

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool preRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual void _42(u32, u32, u32, u8);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual void pendingDestroy();
	virtual bool onUpdate_defeated();
	virtual void onStomped();
	virtual void entityCollision();
	static bool loadResources();
	void func_ov035_02143428();
	void func_ov035_02143484();
	bool func_ov035_021434ac(u32);

	virtual void _21();
	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};

extern ActorProfile Object122_Profile;

