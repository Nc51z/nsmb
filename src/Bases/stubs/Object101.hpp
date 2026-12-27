#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 101  |  ov081  |  profile @ 0x0217b884
class Object101 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	u8 _pad0[0x8];
	ActiveCollider _4a4; // 0x4a4
	u8 _pad1[0x1c];
	Vec3_32 _570; // 0x570
	Vec3_32 _580; // 0x580
	u8 _pad2[0x8];

	static void *create();
	inline Object101() {};
	inline ~Object101() {};

	virtual void pendingDestroy();
	static bool loadResources();
	void func_ov081_0217a8d4();
	void func_ov081_0217aa28();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object101, 0x598);

extern ActorProfile Object101_Profile;

// MainProfileTable slot 102  |  ov081  |  profile @ 0x0217b890
class Object102 : public StageEntity {
public:
	static void *create();
	inline Object102() {};
	inline ~Object102() {};
};

extern ActorProfile Object102_Profile;

