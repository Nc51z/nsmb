#pragma once
#include "../../graphics/3d/animation.hpp"
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 127  |  ov071  |  profile @ 0x02179880
class Object127 : public StageEntity {
public:
	typedef bool (Object127::*StateFunction)(u32);

	ModelAnm _3f4;
	Animation _49c;
	u8 _pad_4bc[0x4];
	StateFunction updateFunction; // 0x4c0
	s8 updateStep; // 0x4c8
	u8 health; // 0x4c9
	s8 _4ca; // 0x4ca
	u8 _pad_4cb;
	s32 stretch; // 0x4cc
	s32 _4d0; // 0x4d0
	s32 animationSpeed; // 0x4d4
	
	static void *create();
	inline Object127() {};
	inline ~Object127() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
	virtual s32 onRender();
	virtual void onStomped();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual void entityCollision();
	virtual bool onUpdate_0();
	virtual bool playerCollision(ActiveCollider *, ActiveCollider *);
	void func_ov071_02178e90(u32);
	bool func_ov071_02178630();

	void func_ov071_02178534();
	void func_ov071_02178550();
	void func_ov071_021785b8();

	bool switchState(StateFunction, u32);
	inline bool isState(StateFunction function) { return this->updateFunction == function; };
	bool func_ov071_02178824(u32);
	bool func_ov071_0217892c(u32);
};

extern ActorProfile Object127_Profile;

