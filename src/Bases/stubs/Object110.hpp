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
	ModelAnm _3f4;
	Model _49c;
	AnimationCtrl _52c;
	Animation _558;
	u8 _pad_578[0x28];
	s8 _5a0; // 0x5a0
	u8 _pad_5a1[0x3];

	static void *create();
	inline Object110() {};
	inline ~Object110() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	static bool loadResources();
	void func_ov068_02178d5c(u32);

	bool func_ov068_02178c78();
	void func_ov068_02178d24();
};

extern ActorProfile Object110_Profile;

