#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 211  |  ov010  |  profile @ 0x0212704c
class Object211 : public StageEntity {
public:
	u8 _pad0[0x1ec];
	Collider collider; // 0x5e0
	Vec3_32 _64c; // 0x64c
	Vec3_32 _65c; // 0x65c
	u8 _pad1[0x38];
	Vec3_32 _6a4; // 0x6a4
	u8 _pad2[0x4];

	static void *create();
	inline Object211() {};
	inline ~Object211() {};

	void func_ov010_020f5830();
	void func_ov010_020f5834();
	void func_ov010_020f5838();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object211, 0x6b8);

extern ActorProfile Object211_Profile;

