#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../../graphics/3d/model.hpp"
#include "../../Scenes/MainMenuScene.hpp"

// MainProfileTable slot 307  |  ov009  |  profile @ 0x020dacdc
// Actor used by the title screen cutscene
class Object307 : public Actor {
public:
	Model model;		       // 0x120
	void (Object307::*state)();    // 0x1b0
	s32 stateID;		       // 0x1b8
	TitleScreenCutscene *cutscene; // 0x1bc
	s32 stateTimer;		       // 0x1c0
	s32 _1c4;		       // 0x1c4

	static void *create();
	static bool loadResources();
	inline Object307() {};
	inline ~Object307() {};

	s32 onCreate();
	s32 onUpdate();
	s32 onRender();
	void pendingDestroy();
	s32 onDestroy();
	bool onHeapCreated();

	void setState(s32 id);
	void func_ov009_020d5cd8();

	void func_ov009_020d5a40();
	void func_ov009_020d5a94();
	void func_ov009_020d5ae0();
	void func_ov009_020d5b48();
};
NTR_SIZE_GUARD(Object307, 0x1c8);

extern ActorProfile Object307_Profile;
