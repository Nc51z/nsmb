#pragma once
#include "../graphics/3d/model.hpp"
#include "StageEntity.hpp"

class Object156 : public StageEntity
{
      public:
	Model model; // 0x3f4
	bool (Object156::*state)(u32); // 0x484
	s32 _48c[4]; // 0x48c, collision sensors
	s32 _49c[4]; // 0x49c
	s32 _4ac[4]; // 0x4ac
	FxRect _4bc; // 0x4bc
	s32 _4cc; // 0x4cc, size of the ball
	s32 _4d0; // 0x4d0, distance rolled since the last growth
	u32 _4d4; // 0x4d4, particle
	u8 _4d8; // 0x4d8
	s8 step; // 0x4d9

	inline Object156();
	~Object156();
	void *create();

	static bool func_ov082_02179f58();
	static bool func_ov082_02179f7c(ActiveCollider *, ActiveCollider *);
	bool func_ov082_0217a0ac(u32);
	void func_ov082_0217a41c(u32);
	bool func_ov082_0217a458(bool (Object156::*)(u32), u32);

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual bool onUpdate_defeated();
	virtual bool onUpdate_3();
	virtual void _21();
	virtual void _22();
	virtual void _42(u32, u32, u32, u8);
};
NTR_SIZE_GUARD(Object156, 0x4dc);
