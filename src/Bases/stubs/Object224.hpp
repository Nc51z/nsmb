#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 224  |  ov119  |  profile @ 0x0218e180
class Object224 : public StageEntity {
public:
	Unk_ov010_020fa800 _3f4; // 0x3f4
	Vec3_32 _424; // 0x424
	u8 _pad0[0xc];
	ModelAnm modelAnm; // 0x440
	Model model[4]; // 0x4e8
	AnimationCtrl animationCtrl; // 0x728
	u8 _pad1[0xe8];
	Vec3_32 _83c[29]; // 0x83c
	Vec3_32 _a0c[29]; // 0xa0c
	Unk_0201b4dc _bdc[30]; // 0xbdc
	ActiveCollider activeCollider[29]; // 0x1c44
	Vec3_32 _3034[29]; // 0x3034
	u8 _pad2[0x368];

	static void *create();
	inline Object224() {};
	inline ~Object224() {};

	virtual void pendingDestroy();
};
NTR_SIZE_GUARD(Object224, 0x356c);

extern ActorProfile Object224_Profile;

