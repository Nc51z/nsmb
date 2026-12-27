#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 126  |  ov077  |  profile @ 0x0217c684
class Object126 : public Unk_ov010_02123dc4 {
public:
	u8 _pad0[0x4];
	Model _4a0; // 0x4a0
	Model _530; // 0x530
	CollisionManager collisionManager; // 0x5c0
	Vec3_32 _678; // 0x678
	Vec2_32 _688[128]; // 0x688
	u8 _pad1[0x8];
	Vec2_32 _c90[128]; // 0xc90
	u8 _pad2[0x8];
	ActiveCollider _1298; // 0x1298
	u8 _pad3[0x8];
	Vec3_32 _1350; // 0x1350
	Vec3_32 _1360; // 0x1360
	Vec3_32 _1370[3]; // 0x1370
	Vec3_32 _13a0[64]; // 0x13a0
	u8 _pad4[0x28];

	static void *create();
	inline Object126() {};
	inline ~Object126() {};

	void func_ov077_0217a26c();
	void func_ov077_0217a3d8();
	void func_ov077_0217b078();
	void func_ov077_0217b464();
	void func_ov077_0217b5f4();
	void func_ov077_0217b7c8();
	void func_ov077_0217bcdc();
	void func_ov077_0217be28();

	static bool loadResources();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
};
NTR_SIZE_GUARD(Object126, 0x17c8);

extern ActorProfile Object126_Profile;

