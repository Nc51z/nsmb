#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 71  |  ov054  |  profile @ 0x02170538
class Object71 : public StageEntity {
public:
	u8 _pad0[0x4];
	Collider collider; // 0x3f8
	Vec3_32 _464; // 0x464
	u8 _pad1[0x10];

	static void *create();
	inline Object71() {};
	inline ~Object71() {};

	void func_ov054_0216732c();

	virtual void _11();
};
NTR_SIZE_GUARD(Object71, 0x484);

extern ActorProfile Object71_Profile;

