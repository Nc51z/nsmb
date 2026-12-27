#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 234  |  ov101  |  profile @ 0x02187468
class Object234 : public StageEntity {
public:
	Model _3f4; // 0x3f4
	Model _484; // 0x484
	AnimationCtrl animationCtrl; // 0x514
	Vec3_32 _540; // 0x540
	Vec3_16 _550; // 0x550
	Collider collider; // 0x55c
	u8 _pad0[0x24];

	static void *create();
	Object234();
	inline ~Object234() {};

	static bool loadResources();

	virtual bool onUpdate_0();
};
NTR_SIZE_GUARD(Object234, 0x5ec);

extern ActorProfile Object234_Profile;

