#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../../Scenes/MainMenuScene.hpp"

// MainProfileTable slot 312  |  ov009  |  profile @ 0x020db0b0
class Object312 : public Actor {
public:
	ModelAnm model;		       // 0x120
	TitleScreenCutscene *cutscene; // 0x1c8
	s32 _1cc;		       // 0x1cc
	static void *create();
	inline Object312() {};
	inline ~Object312() {};

	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual s32 onDestroy();
	static bool loadResources();

	void func_ov009_020d8cf4(s32, u32);
	void func_ov009_020d8f1c();
};

extern ActorProfile Object312_Profile;

