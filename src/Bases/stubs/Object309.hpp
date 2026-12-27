#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../../Scenes/MainMenuScene.hpp"

// MainProfileTable slot 309  |  ov009  |  profile @ 0x020daf4c
// Actor used by the title screen cutscene
class Object309 : public Actor {
public:
	ModelAnm model;		       // 0x120
	void (Object309::*state)();    // 0x1c8
	s32 stateID;		       // 0x1d0
	TitleScreenCutscene *cutscene; // 0x1d4
	s32 stateTimer;		       // 0x1d8

	static void *create();
	static bool loadResources();
	inline Object309() {};
	inline ~Object309() {};

	s32 onCreate();
	s32 onUpdate();
	s32 onRender();
	void pendingDestroy();
	s32 onDestroy();
	bool onHeapCreated();

	void setState(s32 id);
	void func_ov009_020d7c3c();

	void func_ov009_020d77a0();
	void func_ov009_020d77bc();
	void func_ov009_020d7858();
	void func_ov009_020d78f0();
	void func_ov009_020d7964();
	void func_ov009_020d79b0();
	void func_ov009_020d7a1c();
	void func_ov009_020d7a68();
	void func_ov009_020d7abc();
};
NTR_SIZE_GUARD(Object309, 0x1dc);

extern ActorProfile Object309_Profile;
