#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../../Scenes/MainMenuScene.hpp"

// MainProfileTable slot 311  |  ov009  |  profile @ 0x020db04c
class Object311 : public Actor {
public:
	Model model;		       // 0x120
	void (Object311::*state)();    // 0x1b0
	u32 stateID;		       // 0x1b8
	TitleScreenCutscene *cutscene; // 0x1bc
	s32 fade;		       // 0x1c0
	static void *create();
	inline Object311() {};
	inline ~Object311() {};

	void func_ov009_020d89c0();
	void func_ov009_020d89c4();
	void func_ov009_020d8a40();

	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual s32 onDestroy();
	static bool loadResources();
	void func_ov009_020d8bb8();
	void func_ov009_020d899c(u32);

	virtual bool onHeapCreated();
};

extern ActorProfile Object311_Profile;

