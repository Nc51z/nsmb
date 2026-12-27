#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 23  |  ov032  |  profile @ 0x021439c8
class Object23 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	u8 _pad0[0x8];
	Vec3_32 _4a4; // 0x4a4
	Vec3_32 _4b4; // 0x4b4
	Vec2_32 _4c4; // 0x4c4
	Vec2_32 _4d0; // 0x4d0
	ActiveCollider _4dc; // 0x4dc
	u8 _pad_58c[0xc];
	u8 _598; // 0x598
	u8 _599; // 0x599
	u8 _59a; // 0x59a
	u8 _pad_59b[0x1];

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

