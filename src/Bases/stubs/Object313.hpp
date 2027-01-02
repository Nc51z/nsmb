#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../../Scenes/MainMenuScene.hpp"

class Object313_Unknwon {
public:
	u8 state;      // 0x00
	u8 index;      // 0x01
	s16 angle;     // 0x02
	s16 rotationY; // 0x04
	u8 _pad1[0x2];
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 scale; // 0x10
	Vec3_32 position; // 0x14

	Object313_Unknwon();
	~Object313_Unknwon();
};
NTR_SIZE_GUARD(Object313_Unknwon, 0x24);

// MainProfileTable slot 313  |  ov009  |  profile @ 0x020db134
struct Unk_ov009_020d9930 {
	u8 x;	// 0x00
	s8 y;	// 0x01
	s16 _02; // 0x02
};

class Object313 : public Actor {
public:
	ModelAnm model; // 0x120
	TitleScreenCutscene *cutscene; // 0x1c8
	Object313_Unknwon items[2]; // 0x1cc

	static void *create();
	Object313();
	inline ~Object313() {};

	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual s32 onDestroy();

	virtual bool onHeapCreated();

	static bool loadResources();
};

extern ActorProfile Object313_Profile;

