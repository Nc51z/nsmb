#pragma once
#include "../StageEntity.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../../AAA.hpp"
#include "../../Scenes/MainMenuScene.hpp"

// MainProfileTable slot 306  |  ov009  |  profile @ 0x020dac58
// Actor used by the title screen cutscene
class Object306 : public Actor {
public:
	ModelAnm model;		       // 0x120
	void (Object306::*state)();    // 0x1c8
	s32 stateID;		       // 0x1d0
	TitleScreenCutscene *cutscene; // 0x1d4
	s32 angle;		       // 0x1d8
	s32 _1dc;		       // 0x1dc
	s32 frameIndex;		       // 0x1e0

	static void *create();
	static bool loadResources();
	inline Object306() {};
	inline ~Object306() {};

	s32 onCreate();
	s32 onUpdate();
	s32 onRender();
	void pendingDestroy();
	s32 onDestroy();
	bool onHeapCreated();

	void setState(s32 id);
	void func_ov009_020d58ac();

	void func_ov009_020d5390();
	void func_ov009_020d5424();
	void func_ov009_020d5480();
	void func_ov009_020d5504();
	void func_ov009_020d5578();
	void func_ov009_020d55b0();
	void func_ov009_020d5634();
	void func_ov009_020d570c();
};
NTR_SIZE_GUARD(Object306, 0x1e4);

extern ActorProfile Object306_Profile;
