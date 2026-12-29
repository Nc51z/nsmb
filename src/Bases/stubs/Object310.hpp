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
class Unk_ov009_020d7d24 {
public:
	u8 _pad_000[0xc];
	u8 _00c; // 0x00c
	u8 _pad_00d[0x7];
	s32 _014; // 0x014
	u8 _pad_018[0x4];
	s32 _01c; // 0x01c
	s32 _020; // 0x020
	s32 _024; // 0x024
	u8 _pad_028[0x4];
	s32 _02c; // 0x02c
	s32 _030; // 0x030
	u8 _pad_034[0x4];

	void func_ov009_020d7e2c();
	void func_ov009_020d7eb8(u32, u32);
	bool func_ov009_020d7ed4();
};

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

