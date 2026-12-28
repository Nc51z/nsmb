#pragma once
#include "StageEntity.hpp"
#include "../graphics/3d/model.hpp"
#include "../graphics/3d/animation.hpp"

class FireSnake : public StageEntity
{
public:
	Model _3f4; // 0x3f4
	Model _484; // 0x484
	Animation _514; // 0x514
	Animation _534; // 0x534
	bool (FireSnake::*_554)(s32); // 0x554
	ActiveCollider _55c[4]; // 0x55c
	Vec2_32 _81c[4]; // 0x81c
	Vec2_32 _84c[0x40]; // 0x84c
	s8 _b4c; // 0xb4c
	u8 _b4d; // 0xb4d
	u8 _b4e; // 0xb4e
	u8 _b4f; // 0xb4f

	static void *create();
	static void *create_unused();
	static bool loadResources();
	inline FireSnake() {};

	void func_ov023_0213e2e0();
	void func_ov023_0213e484();
	void func_ov023_0213e58c();
	void func_ov023_0213e4c4();
	void func_ov023_0213e490();
	void func_ov023_0213e5c0();
	bool func_ov023_0213e6bc(bool (FireSnake::*)(s32), s32);
	bool func_ov023_0213e680(s32);
	virtual void _43(u32, u32, u32);
	virtual void _42(u32, u32, u32, u8);
	virtual void _36();
	virtual s32 onDestroy();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
	bool func_ov023_0213e0fc(s32);
	bool func_ov023_0213e180(s32);
	void func_ov023_0213e37c();
	virtual s32 onRender();
	void func_ov023_0213e648();
	bool func_ov023_0213e1ec(s32);
};
NTR_SIZE_GUARD(FireSnake, 0xb50);
