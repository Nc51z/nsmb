#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 261  |  ov054  |  profile @ 0x0216e044
class PlayerActor;

// Shape given to Collider::init
struct ColliderConfig261 {
	s32 left;
	s32 top;
	s32 right;
	s32 bottom;
	void *_10;
	void *_14;
	void *_18;
};

class Object261 : public StageEntity {
public:
	typedef bool (Object261::*StateFunc)(u32);
	typedef bool (Object261::*RangeFunc)();

	ModelAnm modelAnm; // 0x3f4
	Model _49c; // 0x49c
	Model _52c; // 0x52c
	Animation _5bc; // 0x5bc
	Animation _5dc; // 0x5dc
	RangeFunc isOutOfRange; // 0x5fc
	u8 _604; // 0x604
	s8 pushState; // 0x605
	u8 _606; // 0x606
	u8 _pad_607[0x9];
	StateFunc state; // 0x610
	s8 step; // 0x618
	u8 _pad_619[0x3];
	s32 speed; // 0x61c
	Vec3_32 start; // 0x620
	Vec2_32 _630; // 0x630
	s32 angle; // 0x63c
	s32 angleSpeed; // 0x640
	s8 item; // 0x644
	u8 _645; // 0x645
	s8 playerID; // 0x646
	s8 pushTimer; // 0x647
	s8 _648; // 0x648
	s8 isInWater; // 0x649
	u8 _pad_64a[0x2];
	s32 _64c; // 0x64c
	s32 turnTimer; // 0x650
	CollisionManager collisionManager; // 0x654
	Collider collider; // 0x70c

	static void *create();
	inline Object261() {};
	inline ~Object261() {};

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
	bool func_ov054_0215bbdc();
	bool func_ov054_0215bc40();
	bool func_ov054_0215bca4();
	bool func_ov054_0215bd6c();
	virtual bool onUpdate_0();
	static void func_ov054_0215bfd0(Object261 *self, PlayerActor *other);
	static void func_ov054_0215c184(Object261 *self, PlayerActor *other);
	static void func_ov054_0215c368(Object261 *self, PlayerActor *other);
	void func_ov054_0215c3f4();
	void func_ov054_0215c490();
	virtual s32 onCreate();
	s32 func_ov054_0215c824();
	bool func_ov054_0215c934(u32 direction);
	bool func_ov054_0215cb1c(u32 direction);
	bool func_ov054_0215cbd0();
	bool func_ov054_0215ccfc(u32);
	bool func_ov054_0215cdd8(u32);
	bool func_ov054_0215cf6c(u32 arg);
	void func_ov054_0215cfa0(StateFunc state, u32 arg);
	virtual bool onHeapCreated();

	virtual bool _01();
	virtual void pendingDestroy();
	static bool loadResources();

	bool func_ov054_0215ccb4();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object261, 0x778);

extern ActorProfile Object261_Profile;

