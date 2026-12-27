#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 262  |  ov042  |  profile @ 0x02152238
class Object262 : public StageEntity {
public:
	Collider collider; // 0x3f4
	u8 _pad0[0x8];
	Vec3_32 _468[8]; // 0x468
	Vec3_32 _4e8[8]; // 0x4e8
	Model model[2]; // 0x568
	u8 _pad1[0x94];

	static void *create();
	inline Object262() {};
	inline ~Object262() {};

	virtual void pendingDestroy();

	virtual bool _01();
	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object262, 0x71c);

extern ActorProfile Object262_Profile;

