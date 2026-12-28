#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

class Object214;

// One of the two lifts at the ends of the rope
class Object214_End {
public:
	Vec3_32 position; // 0x00
	Vec3_32 lastPosition; // 0x10
	Vec2_32 tilePosition; // 0x20
	s32 _2c; // 0x2c
	s32 _30; // 0x30
	u16 pathIndex; // 0x34
	Collider collider; // 0x38
	Object214 *owner; // 0xa4

	Object214_End();
	~Object214_End();

	void func_ov109_0218c050();
	void func_ov109_0218c0e4();
	void func_ov109_0218c1dc();
	void func_ov109_0218c2b4();
	bool func_ov109_0218c2e4();
	void func_ov109_0218c458();
	void func_ov109_0218c464(Object214 *, Vec3_32 *, u16, s32 *, s32 *);
};
NTR_SIZE_GUARD(Object214_End, 0xa8);

// A piece of the rope that falls once the lift is broken
class Object214_Piece {
public:
	bool active; // 0x00
	Vec2_32 position; // 0x04
	Vec2_32 lastPosition; // 0x10
	Vec2_32 speed; // 0x1c
	s16 timer; // 0x28
	Collider collider; // 0x2c
	RotatingPlatform platform; // 0x98
	Object214 *owner; // 0x108

	Object214_Piece();
	~Object214_Piece();

	void func_ov109_0218bac0();
	void func_ov109_0218bb64();
	void func_ov109_0218bc8c();
	void func_ov109_0218bd98();
	void func_ov109_0218be3c();
	void func_ov109_0218bf5c();
	void func_ov109_0218c040();

	inline bool isActive()
	{
		return this->active == 1;
	}
	inline bool isExpired()
	{
		return this->timer < 0;
	}
	inline void updateLastPosition()
	{
		this->lastPosition.x = this->position.x;
		this->lastPosition.y = this->position.y;
	}
	inline void setOwner(Object214 *owner)
	{
		if (this->owner == NULL) {
			this->owner = owner;
		}
	}
	inline void setPosition(s32 x, s32 y)
	{
		this->position.x = x;
		this->position.y = y;
	}
	inline void stop()
	{
		this->speed.x = 0;
		this->speed.y = 0;
	}
	inline void move(const Vec2_32 &offset)
	{
		this->position.x += offset.x;
		this->position.y += offset.y;
	}
};
NTR_SIZE_GUARD(Object214_Piece, 0x10c);

// MainProfileTable slot 214  |  ov109  |  profile @ 0x0218c638
// Two lifts linked by a rope: when one goes down, the other one goes up
class Object214 : public StageEntity {
public:
	typedef bool (Object214::*StateFunc)(u32);

	u8 _3f2; // 0x3f2
	u8 _3f3; // 0x3f3
	u8 length; // 0x3f4
	u8 _3f5; // 0x3f5
	u8 _3f6; // 0x3f6
	Vec2_32 *rope; // 0x3f8
	s16 timer; // 0x3fc
	s8 _3fe; // 0x3fe
	s8 *path; // 0x400
	s32 pathLength; // 0x404
	s8 _408; // 0x408
	s8 _409; // 0x409
	s8 _40a; // 0x40a
	s8 _40b; // 0x40b
	void (Object214::*_40c)(); // 0x40c
	u8 _pad_414[0x4];
	s32 speed; // 0x418
	RotatingPlatform rotatingPlatform; // 0x41c
	StateFunc state; // 0x48c
	s8 step; // 0x494
	void (Object214::*render)(); // 0x498
	Object214_End ends[2]; // 0x4a0
	Object214_Piece *pieces; // 0x5f0

	static void *create();
	Object214();
	inline ~Object214();

	virtual bool _01();
	virtual void onStomped();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	static bool loadResources();

	static void func_ov109_02189a38(Vec3_32 *);
	static void func_ov109_02189aac(Vec2_32 *);
	void func_ov109_02189b20();
	void func_ov109_02189b84();
	void func_ov109_02189b90();
	void func_ov109_02189c28();
	void func_ov109_02189ec4();
	void func_ov109_02189f60();
	void func_ov109_0218a03c();
	void func_ov109_0218a0d8();
	void func_ov109_0218a1e0();
	void func_ov109_0218a340();
	void func_ov109_0218a3ec();
	bool func_ov109_0218a534(u32);
	bool func_ov109_0218a70c(u32);
	void func_ov109_0218a9c8();
	bool func_ov109_0218accc(u32);
	bool func_ov109_0218ae20(u32);
	bool func_ov109_0218afe8();
	void func_ov109_0218b01c();
	bool func_ov109_0218b118(u32);
	void func_ov109_0218b194();
	void func_ov109_0218b224();
	void func_ov109_0218b3cc();
	void func_ov109_0218b43c();
	bool func_ov109_0218b524();
	bool func_ov109_0218b550(u32);
	bool func_ov109_0218b5d8(u32);
	void func_ov109_0218b628(StateFunc state, u32 arg);
	static void func_ov109_0218b6ec(Object214 *, PlayerActor *);
	static void func_ov109_0218b764(Object214 *, PlayerActor *);

	inline void setPosition(const Vec3_32 &position)
	{
		this->position.x = position.x;
		this->position.y = position.y;
		this->position.z = position.z;
	}
	inline void setLastPosition(const Vec3_32 &position)
	{
		this->lastPosition.x = position.x;
		this->lastPosition.y = position.y;
		this->lastPosition.z = position.z;
	}
};
NTR_SIZE_GUARD(Object214, 0x5f4);

extern ActorProfile Object214_Profile;
