#pragma once
#include "../Bases/Base.hpp"
#include "../Vec.hpp"

class CollisionManager;

// Box relative to the owner; the init functions also accept a scale
struct ColliderRect {
	s32 left;
	s32 top;
	s32 right;
	s32 bottom;
};

struct ColliderConfig {
	ColliderRect rect;
	void *onContact[3]; // 0x10
};

class Collider
{
      public:
	Base *owner; // 0x0
	Collider *previous; // 0x4
	Collider *next; // 0x8
	CollisionManager *contacts[3]; // 0xc
	void *onContact[3]; // 0x18
	Vec2_32 a;
	Vec2_32 b;
	Vec2_32 c;
	Vec2_32 d;
	Vec2_32 e;
	u32 _60;
	u32 _64;
	u8 _68;
	u8 _69;
	u8 _6a;
	u8 _6b;

	Collider();
	~Collider();

	void func_ov000_020ab18c();
	void func_ov000_020ac7bc();
	void func_ov000_020acc78();
	void func_ov000_020ac288();
	void func_ov000_020ac750();
	void func_ov000_020abcfc();
	void func_ov000_020ac21c();
	void func_ov000_020aba68();
	void func_ov000_020abc90();
	void Reset();
	void unlink();
	void updatePosition();
	void link();
	void init(Base *, Collider **, u32, u8, u32);
	void initEx(Base *, fx32, fx32, fx32, fx32, void *, void *, void *, u32, u8, Vec2_32 *);
	void initRect(const ColliderRect *, const Vec2_32 *);
	void initRect(Vec2_32, Vec2_32, Vec2_32 *);
	void initRectEx(fx32, fx32, fx32, fx32, Vec2_32 *);
};

extern void (Collider::*__1[3])();
extern void (Collider::*__2[3])();
extern void (Collider::*__3[3])();
extern void (Collider::*__4[3])();
