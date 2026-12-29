#pragma once
#include "../Actor.hpp"
#include "../../AAA.hpp"
#include "../../Scenes/MainMenuScene.hpp"

// MainProfileTable slot 305  |  ov009  |  profile @ 0x020dabb4
class Object305 : public Actor {
public:
	u8 _120;		       // 0x120
	u8 stateID;		       // 0x121
	u8 _pad0[0xe];
	TitleScreenCutscene *cutscene; // 0x130
	u8 _pad1[0x28];
	static void *create();
	Object305();
	inline ~Object305() {};

	virtual s32 onDestroy();
	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();

	static bool loadResources();
	void func_ov009_020d4bb8(u32);
};

extern ActorProfile Object305_Profile;

