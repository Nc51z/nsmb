#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 262  |  ov042  |  profile @ 0x02152238
class PlayerBase;

// Shape given to Collider::init
struct ColliderConfig262 {
	s32 left;
	s32 top;
	s32 right;
	s32 bottom;
	void *_10;
	void *_14;
	void *_18;
};

class Object262 : public StageEntity {
public:
	typedef bool (Object262::*StateFunc)(u32);

	Collider collider; // 0x3f4
	u8 _460; // 0x460
	u8 count; // 0x461
	u8 _462; // 0x462
	u8 _463; // 0x463
	u8 _464; // 0x464
	u8 _465; // 0x465
	u8 _pad_466[0x2];
	Vec3_32 _468[8]; // 0x468
	Vec3_32 _4e8[8]; // 0x4e8
	Model model[2]; // 0x568
	StateFunc states[8]; // 0x688
	ColliderConfig262 _6c8; // 0x6c8
	s16 _6e4[8]; // 0x6e4
	s16 _6f4[8]; // 0x6f4
	u8 _704[8]; // 0x704
	u8 _70c[8]; // 0x70c
	s8 steps[8]; // 0x714

	static void *create();
	inline Object262() {};
	inline ~Object262() {};

	static inline u8 getBit(u8 flags, s32 index)
	{
		return (flags & (1 << index)) >> index;
	}

	static inline u8 getTimer(u8 *timers, s32 index)
	{
		return timers[index];
	}

	inline bool isState(StateFunc state, s32 index)
	{
		return !(this->states[index] != state);
	}

	virtual s32 onRender();
	virtual bool onUpdate_0();
	static void func_ov042_0214b024(Object262 *self, PlayerBase *player);
	static void func_ov042_0214b0cc(Object262 *self, PlayerBase *player);
	virtual s32 onCreate();
	bool func_ov042_0214b39c(u32 index);
	bool func_ov042_0214b5c8(u32 index);
	bool func_ov042_0214b6d8(u32 index);
	void func_ov042_0214ba64(u32 index);
	bool func_ov042_0214baa4(StateFunc state, u32 index);
	virtual bool onHeapCreated();
	static bool loadResources();
	virtual void pendingDestroy();

	virtual bool _01();
	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object262, 0x71c);

extern ActorProfile Object262_Profile;

