#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 63  |  ov080  |  profile @ 0x0217d810
class Object63 : public StageEntity {
public:
	Vec3_32 _3f4; // 0x3f4
	u8 _pad0[0x10];

	static void *create();
	inline Object63() {};
	inline ~Object63() {};

	void func_ov080_0217bad0();

	virtual s32 onUpdate();
	void func_ov080_0217bec8();
	void func_ov080_0217b9fc();
};
NTR_SIZE_GUARD(Object63, 0x414);

extern ActorProfile Object63_Profile;

