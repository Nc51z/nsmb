#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 97  |  ov017  |  profile @ 0x02133d08
class Object97 : public StageEntity {
public:
	typedef bool (Object97::*StateFunction)(u32);
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	Actor*owner; // 0x3fc
	Vec3_32 _400[2]; // 0x400
	FxRect hitbox; // 0x420
	s32 bottomHeight; // 0x430
	s32 topHeight; // 0x434
	s32 _438; // 0x438
	s32 _43c; // 0x43c
	s32 _440; // 0x440
	s32 _444; // 0x444
	s32 _448; // 0x448
	s32 _44c; // 0x44c
	u16 _450; // 0x450
	u16 _452; // 0x452
	u16 _454; // 0x454
	u16 growTimer; // 0x456
	u16 shrinking; // 0x458
	u8 _45a; // 0x45a
	u8 finished; // 0x45b
	u8 lifeTimer; // 0x45c
	s8 updateStep; // 0x45d
	u8 _45e[2]; // 0x45e

	static void *create();
	inline Object97() {};
	inline ~Object97() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onRender();

	bool func_ov017_02133304(u32);
	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual bool onUpdate_0();
	virtual s32 onCreate();
	static void func_ov017_02133138(ActiveCollider *, ActiveCollider *);
	void func_ov017_02133200(Actor *);
};
NTR_SIZE_GUARD(Object97, 0x460);

extern ActorProfile Object97_Profile;

