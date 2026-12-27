#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 60  |  ov025  |  profile @ 0x021416b0
class Object60 : public StageEntity {
public:
	u8 _pad0[0xc];
	Vec3_32 _400; // 0x400
	Vec3_32 _410; // 0x410
	u8 _pad1[0x20];

	static void *create();
	inline Object60() {};
	inline ~Object60() {};

	void func_ov025_0213c13c();
	void func_ov025_0213cb90();

	virtual s32 onUpdate();
	void func_ov025_0213ce5c();
	void func_ov025_0213bfec();
};
NTR_SIZE_GUARD(Object60, 0x440);

extern ActorProfile Object60_Profile;

