#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 61  |  ov078  |  profile @ 0x0217b4c0
class Object61 : public StageEntity {
public:
	Vec3_32 _3f4; // 0x3f4
	u8 _pad0[0x24];

	static void *create();
	inline Object61() {};
	inline ~Object61() {};

	void func_ov078_0217ac18();

	virtual s32 onUpdate();
	void func_ov078_0217b0d0();
	void func_ov078_0217afac();
	void func_ov078_0217ab34();
};
NTR_SIZE_GUARD(Object61, 0x428);

extern ActorProfile Object61_Profile;

