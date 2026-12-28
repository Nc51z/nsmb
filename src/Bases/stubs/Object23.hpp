#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 23  |  ov032  |  profile @ 0x021439c8
class Object23 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	bool (Object23::*_49c)(s32); // 0x49c
	Vec3_32 _4a4; // 0x4a4
	Vec3_32 _4b4; // 0x4b4
	Vec2_32 _4c4; // 0x4c4
	Vec2_32 _4d0; // 0x4d0
	ActiveCollider _4dc; // 0x4dc
	s32 _58c; // 0x58c
	s16 _590; // 0x590
	s16 _592; // 0x592
	s16 _594; // 0x594
	u8 _596; // 0x596
	u8 _597; // 0x597
	u8 _598; // 0x598
	u8 _599; // 0x599
	u8 _59a; // 0x59a
	s8 _59b; // 0x59b

	static void *create();
	inline Object23() {};
	inline ~Object23() {};

	virtual void _21();
	virtual void _27();
	virtual void pendingDestroy();
	static bool loadResources();

	void func_ov032_02142e88();

	virtual bool _01();
	virtual s32 onDestroy();
	virtual bool onHeapCreated();
	bool func_ov032_0214353c(bool (Object23::*)(s32), s32);
	virtual void _22();
	bool func_ov032_021434d4(s32);
	void func_ov032_021432a8();
	virtual void stopVelocity();
	void func_ov032_02143468();
	virtual bool onUpdate_0();
	virtual void _31();
	virtual void _26();
	virtual void _24();
	virtual void _23();
	bool func_ov032_0214288c(s32);
	void func_ov032_02142dec();
	s32 func_ov032_021433c4();
	void func_ov032_02141fd4();
	virtual s32 onCreate();
	bool func_ov032_02142ebc(s32);
	bool func_ov032_02142938(s32);
	bool func_ov032_02142bb8(s32);
	bool func_ov032_021430d8(s32);
	void func_ov032_02143324();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object23, 0x59c);

extern ActorProfile Object23_Profile;

// MainProfileTable slot 24  |  ov032  |  profile @ 0x021439d4
class Object24 : public StageEntity {
public:
	static void *create();
	inline Object24() {};
	inline ~Object24() {};
};

extern ActorProfile Object24_Profile;

// MainProfileTable slot 25  |  ov032  |  profile @ 0x021439e0
class Object25 : public StageEntity {
public:
	static void *create();
	inline Object25() {};
	inline ~Object25() {};
};

extern ActorProfile Object25_Profile;

// MainProfileTable slot 26  |  ov032  |  profile @ 0x021439ec
class Object26 : public StageEntity {
public:
	static void *create();
	inline Object26() {};
	inline ~Object26() {};
};

extern ActorProfile Object26_Profile;

