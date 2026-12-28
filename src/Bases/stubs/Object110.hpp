#pragma once
#include "../../graphics/3d/animation.hpp"
#include "../../graphics/3d/animationctrl.hpp"
#include "../../graphics/3d/model.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 110  |  ov068  |  profile @ 0x02179420
class Object110 : public StageEntity {
public:
	typedef bool (Object110::*StateFunction)(u32);

	ModelAnm _3f4;
	Model _49c;
	AnimationCtrl _52c;
	Animation _558;
	StateFunction updateFunction; // 0x578
	AcConfig _580; // 0x580
	s16 _59c; // 0x59c
	u8 _59e; // 0x59e
	u8 _59f; // 0x59f
	s8 updateStep; // 0x5a0
	u8 _pad_5a1[0x3];

	static void *create();
	inline Object110() {};
	inline ~Object110() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	static bool loadResources();
	void func_ov068_02178d5c(u32);

	bool func_ov068_02178c78(u32);
	void func_ov068_02178d24();

	bool switchState(StateFunction, u32);
	inline bool isState(StateFunction function) { return this->updateFunction == function; }

	virtual s32 onRender();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onCreate();
	virtual bool onHeapCreated();
	bool func_ov068_02178b9c(u32);
};

extern ActorProfile Object110_Profile;

