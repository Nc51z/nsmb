#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 235  |  ov101  |  profile @ 0x021875b0
class Object235 : public StageEntity {
public:
	Model _3f4; // 0x3f4
	Model _484; // 0x484
	AnimationCtrl animationCtrl; // 0x514
	Vec3_32 _540; // 0x540
	Vec3_16 _550; // 0x550
	u8 _pad0[0x8];
	Collider collider; // 0x564
	u8 _pad1[0x24];

	static void *create();
	Object235();
	inline ~Object235() {};

	static bool loadResources();

	virtual bool onUpdate_0();
};
NTR_SIZE_GUARD(Object235, 0x5f4);

extern ActorProfile Object235_Profile;

