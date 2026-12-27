#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 135  |  ov018  |  profile @ 0x021324f8
class Object135 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	AnimationCtrl animationCtrl; // 0x49c
	Vec3_32 _4c8; // 0x4c8
	Vec3_32 _4d8; // 0x4d8
	u8 _pad0[0x98];
	Vec3_32 _580; // 0x580
	u8 _pad1[0xc];

	static void *create();
	inline Object135() {};
	inline ~Object135() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
};
NTR_SIZE_GUARD(Object135, 0x59c);

extern ActorProfile Object135_Profile;

