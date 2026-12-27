#pragma once
#include "../../graphics/3d/animation.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 122  |  ov035  |  profile @ 0x02143c18
class Object122 : public StageEntity {
public:
	typedef bool (Object122::*StateFunction)(u32);

	ModelAnm _3f4;
	Animation _49c;
	StateFunction updateFunction; // 0x4bc
	u8 _pad_4c4[0x4];
	s16 updateStep; // 0x4c8
	u8 _pad_4ca[0x6];
	
	static void *create();
	inline Object122() {};
	inline ~Object122() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_defeated();
	virtual void onStomped();
	virtual void entityCollision();
	static bool loadResources();
	void func_ov035_02143428();

	virtual void _21();
	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};

extern ActorProfile Object122_Profile;

