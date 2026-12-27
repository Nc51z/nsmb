#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 260  |  ov054  |  profile @ 0x0216dec4
class Object260 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	Model _49c; // 0x49c
	Model _52c; // 0x52c
	u8 _5bc; // 0x5bc
	u8 _pad_5bd[0xb];
	s8 _5c8; // 0x5c8
	u8 _pad_5c9[0x3];
	Vec3_32 _5cc; // 0x5cc
	Vec2_32 _5dc; // 0x5dc
	u8 _pad_5e8[0xb];
	s8 _5f3; // 0x5f3
	u8 _5f4; // 0x5f4
	s8 _5f5; // 0x5f5
	u8 _pad_5f6[0x2];
	s32 _5f8; // 0x5f8
	s32 _5fc; // 0x5fc
	s32 _600; // 0x600
	u8 _pad_604[0x4];
	CollisionManager collisionManager; // 0x608
	Collider collider; // 0x6c0

	static void *create();
	inline Object260() {};
	inline ~Object260() {};

	virtual bool playerCollision(ActiveCollider *, ActiveCollider *);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual void pendingDestroy();
	static bool loadResources();

	bool func_ov054_0215b270(u32);
	bool func_ov054_0215b308();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object260, 0x72c);

extern ActorProfile Object260_Profile;

