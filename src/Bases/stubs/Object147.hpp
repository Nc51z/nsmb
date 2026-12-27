#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 147  |  ov068  |  profile @ 0x021792c0
class Object147 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	u8 _pad0[0x8];
	Vec3_32 _4a4; // 0x4a4
	Vec2_32 _4b4[64]; // 0x4b4
	u8 _pad_7b4[0x8];
	u8 _7bc; // 0x7bc
	u8 _pad_7bd[0x3];

	static void *create();
	inline Object147() {};
	inline ~Object147() {};

	virtual void pendingDestroy();
	virtual s32 onDestroy();
	static bool loadResources();
	void func_ov068_02177724();

	virtual bool onHeapCreated();

	virtual bool onUpdate_3();
	virtual bool onUpdate_defeated();
};
NTR_SIZE_GUARD(Object147, 0x7c0);

extern ActorProfile Object147_Profile;

