#pragma once
#include "../../Collision/Collider.hpp"
#include "../../graphics/3d/model.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 205  |  ov059  |  profile @ 0x02174990
class Object205 : public StageEntity {
public:
	typedef bool (Object205::*StateFunc)(u32);

	Model _3f4;
	Collider _484;
	StateFunc state; // 0x4f0
	s32 effect; // 0x4f8
	s8 step; // 0x4fc
	u8 _pad_4fd[0x3];
	
	static void *create();
	inline Object205() {};
	inline ~Object205() {};

	static bool loadResources();

	bool func_ov059_02174514();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov059_0217441c(u32 arg);
	bool func_ov059_02174530(u32 arg);
	bool func_ov059_02174564(StateFunc state, u32 arg);

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
};

extern ActorProfile Object205_Profile;

