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
	u8 _pad0[0x10];
	Vec3_32 _5cc; // 0x5cc
	Vec2_32 _5dc; // 0x5dc
	u8 _pad1[0x20];
	CollisionManager collisionManager; // 0x608
	Collider collider; // 0x6c0

	static void *create();
	inline Object260() {};
	inline ~Object260() {};

	virtual bool playerCollision(ActiveCollider *, ActiveCollider *);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual void pendingDestroy();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object260, 0x72c);

extern ActorProfile Object260_Profile;

