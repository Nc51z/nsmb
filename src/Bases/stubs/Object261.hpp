#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 261  |  ov054  |  profile @ 0x0216e044
class Object261 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	Model _49c; // 0x49c
	Model _52c; // 0x52c
	Animation _5bc; // 0x5bc
	Animation _5dc; // 0x5dc
	u8 _pad0[0x24];
	Vec3_32 _620; // 0x620
	Vec2_32 _630; // 0x630
	u8 _pad1[0x18];
	CollisionManager collisionManager; // 0x654
	Collider collider; // 0x70c

	static void *create();
	inline Object261() {};
	inline ~Object261() {};

	virtual bool _01();
	virtual void pendingDestroy();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object261, 0x778);

extern ActorProfile Object261_Profile;

