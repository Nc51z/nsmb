#pragma once
#include "../../graphics/3d/animation.hpp"
#include "../../graphics/3d/model.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 109  |  ov070  |  profile @ 0x02177740
class Object109 : public StageEntity {
public:
	Model _3f4;
	Animation _484;
	s32 _4a4; // 0x4a4
	s16 _4a8; // 0x4a8
	s16 _4aa; // 0x4aa
	u8 _4ac; // 0x4ac
	u8 _pad_4ad[0x3];
	
	static void *create();
	inline Object109() {};
	inline ~Object109() {};

	virtual void _26();
	virtual void _31();
	virtual void _24();
	static bool loadResources();
	void func_ov070_02177314();

	virtual bool onHeapCreated();

	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	void func_ov070_02177108(u16);
};

extern ActorProfile Object109_Profile;

