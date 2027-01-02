#pragma once
#include "../Actor.hpp"
#include "../../AAA.hpp"
#include "../../Scenes/MainMenuScene.hpp"

// MainProfileTable slot 305  |  ov009  |  profile @ 0x020dabb4
class Object305 : public Actor {
public:
	u8 _120;		       // 0x120
	u8 stateID;		       // 0x121
	u16 _122;		       // 0x122
	u16 _124;		       // 0x124
	u8 _pad0[0x2];
	s32 _128;		       // 0x128
	s32 _12c;		       // 0x12c
	TitleScreenCutscene *cutscene; // 0x130
	u32 _134;		       // 0x134
	u32 _138;		       // 0x138
	s32 _13c; // 0x13c
	s32 _140; // 0x140
	s32 _144; // 0x144
	s32 _148; // 0x148
	s32 _14c; // 0x14c
	u32 _150;		       // 0x150
	u8 _pad2[0x8];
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

