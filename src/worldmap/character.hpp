#pragma once
#include "scene.hpp"
#include "../Bases/Actor.hpp"
#include "../graphics/3d/modelanm.hpp"

class WmCharacter : public Actor {
public:

	typedef void(WmCharacter::* TaskFunc)();

	struct Settings {
		u32 animIndex : 4;
		u32 : 24;
		u32 character : 4;
	};

	/* 0x120 */ ModelAnm model;
	/* 0x1c8 */ ModelAnm path;
	/* 0x270 */ WM::Anim* anim;
	/* 0x274 */ Vec3_32 pathPosition;
	/* 0x284 */ TaskFunc taskFunc;
	/* 0x28c */ u32 taskID;
	/* 0x290 */ BOOL startTask;
	/* 0x294 */ s32 timer;
	/* 0x298 */ BOOL reversed;
	/* 0x29c */ BOOL shown;
	/* 0x2a0 */ u32 animIndex;
	/* 0x2a4 */ u32 particle;
	/* 0x2a8 */ s32 distance;
	/* 0x2ac */ fx32 lastHeight;
	/* 0x2b0 */ bool jumping;
	/* 0x2b1 */ bool isPeach;

	static void* create();
	static bool loadResources();
	inline WmCharacter() {}

	virtual s32 onCreate() override;
	virtual s32 onDestroy() override;
	virtual s32 onUpdate() override;
	virtual s32 onRender() override;
	virtual void pendingDestroy() override;
	virtual bool onHeapCreated() override;
	virtual inline ~WmCharacter() {}

	inline void startPath();
	inline void setFullFrameIfReversed();

	void func_ov008_020db2e0();
	void func_ov008_020db354(u32 id);
	void func_ov008_020db380();
	void func_ov008_020db3d8();
	void func_ov008_020db404();
	void func_ov008_020db48c();
	void func_ov008_020db498();
	void func_ov008_020db790();
	void func_ov008_020db7c4();
	void func_ov008_020db7f4();
};
NTR_SIZE_GUARD(WmCharacter, 0x2b4);
