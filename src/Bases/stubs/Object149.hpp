#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 149  |  ov026  |  profile @ 0x0213d878
class Object149 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	Animation animation; // 0x49c
	u8 _pad0[0x10];
	Vec3_32 _4cc; // 0x4cc
	u8 _pad_4dc[0x18];
	u8 _4f4; // 0x4f4
	u8 _pad_4f5[0x3];

	static void *create();
	inline Object149() {};
	inline ~Object149() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual void _23();
	virtual bool onUpdate_defeated();
	static bool loadResources();
	bool func_ov026_0213d1a0();

	virtual bool _01();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object149, 0x4f8);

extern ActorProfile Object149_Profile;

