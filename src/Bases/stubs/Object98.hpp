#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 98  |  ov023  |  profile @ 0x0213ebf0
class Object98 : public StageEntity {
public:
	Model model[9]; // 0x3f4
	Vec3_32 _904[9]; // 0x904
	ActiveCollider _994[9]; // 0x994
	u8 _pad0[0x38];
	Vec2_32 _ffc[9]; // 0xffc
	u8 _pad1[0x48];

	static void *create();
	inline Object98() {};
	inline ~Object98() {};

	virtual void pendingDestroy();
	virtual void _22();
	static bool loadResources();

	virtual void _26();
	void func_ov023_0213d0b8();
};
NTR_SIZE_GUARD(Object98, 0x10b0);

extern ActorProfile Object98_Profile;

