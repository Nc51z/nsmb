#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 265  |  ov013  |  profile @ 0x0213bd2c
class Object265 : public StageEntity {
public:
	Collider collider; // 0x3f4
	Vec3_32 _460; // 0x460
	Vec3_32 _470; // 0x470
	u8 _pad0[0x34];

	static void *create();
	inline Object265() {};
	inline ~Object265() {};

	void func_ov013_0213b2d4();
	void func_ov013_0213b2d8();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object265, 0x4b4);

extern ActorProfile Object265_Profile;

