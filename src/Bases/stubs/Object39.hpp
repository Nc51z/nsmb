#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 39  |  ov066  |  profile @ 0x02178af0
class Object39 : public StageEntity {
public:
	ModelAnm modelAnm[2]; // 0x3f4
	AnimationCtrl animationCtrl; // 0x544
	u8 _pad0[0x2c];
	Vec3_32 _59c; // 0x59c
	u8 _pad1[0x8];
	Vec3_32 _5b4; // 0x5b4
	Vec3_16 _5c4; // 0x5c4
	u8 _pad2[0x14];

	static void *create();
	inline Object39() {};
	inline ~Object39() {};

	virtual void pendingDestroy();
};
NTR_SIZE_GUARD(Object39, 0x5e4);

extern ActorProfile Object39_Profile;

