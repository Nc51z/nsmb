#pragma once
#include "Scene.hpp"

class StageIntroScene : public Scene {
public:
	u64 startTick; // 0x64
	void *bncl;    // 0x6c

	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual s32 onDestroy();
	virtual s32 onCreate();
	~StageIntroScene();
	StageIntroScene();

	static void *create();
	static void func_ov054_02152ec4(StageIntroScene *);
};
NTR_SIZE_GUARD(StageIntroScene, 0x70);
