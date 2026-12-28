#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 260  |  ov054  |  profile @ 0x0216dec4
class PlayerActor;

// Shape given to Collider::init
struct ColliderConfig260 {
	s32 left;
	s32 top;
	s32 right;
	s32 bottom;
	void *_10;
	void *_14;
	void *_18;
};

class Object260 : public StageEntity {
public:
	typedef bool (Object260::*StateFunc)(u32);

	ModelAnm modelAnm; // 0x3f4
	Model _49c; // 0x49c
	Model _52c; // 0x52c
	s8 isVisible; // 0x5bc
	u8 _pad_5bd[0x3];
	StateFunc state; // 0x5c0
	s8 step; // 0x5c8
	s8 pushTimer; // 0x5c9
	u8 _pad_5ca[0x2];
	Vec3_32 start; // 0x5cc
	Vec2_32 _5dc; // 0x5dc
	s32 angle; // 0x5e8
	s32 speed; // 0x5ec
	s8 item; // 0x5f0
	u8 _5f1; // 0x5f1
	s8 playerID; // 0x5f2
	s8 _5f3; // 0x5f3
	s8 pushState; // 0x5f4
	s8 _5f5; // 0x5f5
	u8 _pad_5f6[0x2];
	s32 _5f8; // 0x5f8
	s32 _5fc; // 0x5fc
	s32 _600; // 0x600
	s32 turnTimer; // 0x604
	CollisionManager collisionManager; // 0x608
	Collider collider; // 0x6c0

	static void *create();
	inline Object260() {};
	inline ~Object260() {};

	// Speed given to a player who jumps on the entity
	inline Vec2_32 getPushSpeed()
	{
		if (this->speed > 0) {
			return Vec2_32(-0x800, 0);
		}
		if (this->speed < 0) {
			return Vec2_32(0x800, 0);
		}
		if (!this->func_ov000_0209acd4(&this->position)) {
			return Vec2_32(0x800, 0);
		}
		return Vec2_32(-0x800, 0);
	}

	inline bool isState(StateFunc state)
	{
		return !(this->state != state);
	}

	virtual s32 onRender();
	void func_ov054_0215a29c();
	virtual bool onUpdate_0();
	static void func_ov054_0215a540(Object260 *self, PlayerActor *other);
	static void func_ov054_0215a6f4(Object260 *self, PlayerActor *other);
	static void func_ov054_0215a8d8(Object260 *self, PlayerActor *other);
	u32 func_ov054_0215a964();
	void func_ov054_0215a9ec();
	virtual s32 onCreate();
	bool func_ov054_0215acd0(u32 direction);
	bool func_ov054_0215b024(u32 direction);
	bool func_ov054_0215b174();
	bool func_ov054_0215b358(u32);
	bool func_ov054_0215b43c(u32);
	bool func_ov054_0215b500(u32 arg);
	void func_ov054_0215b534(StateFunc state, u32 arg);
	virtual bool onHeapCreated();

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

