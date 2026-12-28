#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../../Scenes/MainMenuScene.hpp"

class Object310_Unknown {
public:
	bool active;
	u8 _pad0[0x3];
	s16 rotationY; // 0x04
	s16 rotationZ; // 0x06
	u8 _pad1[0x10];
	s32 scale; // 0x18
	u8 _pad2[0xc];
	Vec3_32 position; // 0x28

	Object310_Unknown();
	~Object310_Unknown();
};
NTR_SIZE_GUARD(Object310_Unknown, 0x38);

// MainProfileTable slot 310  |  ov009  |  profile @ 0x020dafd0
class Object310 : public Actor {
public:
	ModelAnm model; // 0x120
	TitleScreenCutscene *cutscene; // 0x1c8
	Object310_Unknown items[5]; // 0x1cc
	static void *create();
	Object310();
	inline ~Object310() {};

	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual s32 onDestroy();

	virtual bool onHeapCreated();

	static bool loadResources();
};

extern ActorProfile Object310_Profile;

