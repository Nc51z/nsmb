#pragma once
#include "../../graphics/3d/texture.hpp"
#include "../../Collision/Collider.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 233  |  ov099  |  profile @ 0x02186370
struct Object233Settings {
	u32 : 28;
	u32 state : 4;
};

class Object233 : public StageEntity {
public:
	typedef void (Object233::*StateFunc)();

	Collider _3f4;
	u8 _pad1[0x20];
	Texture _480;
	u32 textureParams; // 0x488
	u32 paletteParams; // 0x48c
	StateFunc state; // 0x490
	s32 stateIndex; // 0x498
	s32 timer; // 0x49c
	u8 _pad_4a0[0x2];
	s16 _4a2; // 0x4a2

	static void *create();
	inline Object233() {};
	inline ~Object233() {};

	virtual void pendingDestroy();
	static bool loadResources();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();
	void func_ov099_0218570c();
	void func_ov099_02185740(s32 index);
	void func_ov099_021857c0();
	void func_ov099_021858d8();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual s32 onCreate();
};

extern ActorProfile Object233_Profile;

