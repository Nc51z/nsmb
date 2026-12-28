#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../Player/PlayerActor.hpp"

// Shape given to Collider::init
struct ColliderConfig242 {
	s32 left;
	s32 top;
	s32 right;
	s32 bottom;
	void *_10;
	void *_14;
	void *_18;
};

// MainProfileTable slot 242  |  ov054  |  profile @ 0x02171020
class Object242 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object242::*StateFunc)();

	u8 _pad_4b8[0x4];
	ColliderConfig242 _4bc; // 0x4bc
	FxRect hitbox; // 0x4d8
	Collider collider; // 0x4e8
	Vec3_32 _554; // 0x554
	StateFunc *state; // 0x564
	s32 _568; // 0x568
	Vec2_32 _56c; // 0x56c
	s32 _578; // 0x578
	s32 _57c; // 0x57c
	u32 _580; // 0x580
	s32 _584; // 0x584
	s32 _588; // 0x588
	s32 _58c; // 0x58c
	s32 _590; // 0x590
	s32 _594; // 0x594
	s32 _598; // 0x598
	s32 _59c; // 0x59c
	u32 _5a0; // 0x5a0
	s32 _5a4; // 0x5a4
	u8 _pad_5a8[0x2];
	u16 _5aa[2]; // 0x5aa
	u16 _5ae; // 0x5ae
	u16 _5b0; // 0x5b0
	u16 _5b2; // 0x5b2
	u16 _5b4; // 0x5b4
	u16 _5b6; // 0x5b6
	u16 _5b8; // 0x5b8
	u16 _5ba; // 0x5ba
	u16 _5bc; // 0x5bc
	u16 _5be; // 0x5be
	u16 _5c0; // 0x5c0
	u8 _5c2; // 0x5c2
	s8 step; // 0x5c3
	Vec2_32 _5c4; // 0x5c4
	u32 _5d0; // 0x5d0
	s32 _5d4; // 0x5d4
	s8 _5d8[2]; // 0x5d8
	s8 _5da[2]; // 0x5da
	u8 _pad_5dc[0x1];
	u8 _5dd; // 0x5dd
	u8 _pad_5de[0x2];
	u8 _5e0; // 0x5e0
	u8 _5e1; // 0x5e1
	s8 _5e2[2]; // 0x5e2
	u8 _pad_5e4[0x2];
	u8 _5e6; // 0x5e6
	u8 _pad_5e7[0x1];

	static void *create();
	inline Object242() {};
	inline ~Object242() {};

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov054_0216a21c();
	s32 func_ov054_0216a284();
	void func_ov054_0216a390();
	void func_ov054_0216a44c();
	bool func_ov054_0216a510();
	bool func_ov054_0216a5d4();
	bool func_ov054_0216a6c0();
	void func_ov054_0216a7ac();
	void func_ov054_0216a890(s32 offsetY);
	bool func_ov054_0216a944();
	bool func_ov054_0216a980();
	bool func_ov054_0216aad8();
	bool func_ov054_0216ac50();
	bool func_ov054_0216ace0();
	bool func_ov054_0216ad58();
	bool func_ov054_0216b058();
	void func_ov054_0216b128();
	void func_ov054_0216b16c();
	void func_ov054_0216b19c();
	void func_ov054_0216b1f4();
	void func_ov054_0216b268();
	bool func_ov054_0216b2b0(StateFunc *state);
	virtual void _21();
	void func_ov054_0216b350();
	void func_ov054_0216b634();
	static void func_ov054_0216b6c8(ActiveCollider *collider, ActiveCollider *other);
	static void func_ov054_0216b780(Object242 *self, StageEntity *entity);
	static void func_ov054_0216b7b8(Object242 *self, StageEntity *entity);
	static void func_ov054_0216b8dc(Object242 *self, StageEntity *entity);
	static void func_ov054_0216b920(Object242 *self, StageEntity *entity);
};
NTR_SIZE_GUARD(Object242, 0x5e8);

extern ActorProfile Object242_Profile;

// MainProfileTable slot 243  |  ov054  |  profile @ 0x0217102c
class Object243 : public Object242 {
public:
	static void *create();
	inline Object243() {};
	inline ~Object243() {};
};
NTR_SIZE_GUARD(Object243, 0x5e8);

extern ActorProfile Object243_Profile;

// MainProfileTable slot 244  |  ov054  |  profile @ 0x02171038
class Object244 : public Object242 {
public:
	static void *create();
	inline Object244() {};
	inline ~Object244() {};
};
NTR_SIZE_GUARD(Object244, 0x5e8);

extern ActorProfile Object244_Profile;

// MainProfileTable slot 245  |  ov054  |  profile @ 0x02171044
class Object245 : public Object242 {
public:
	static void *create();
	inline Object245() {};
	inline ~Object245() {};
};
NTR_SIZE_GUARD(Object245, 0x5e8);

extern ActorProfile Object245_Profile;

// MainProfileTable slot 246  |  ov054  |  profile @ 0x02171050
class Object246 : public Object242 {
public:
	static void *create();
	inline Object246() {};
	inline ~Object246() {};
};
NTR_SIZE_GUARD(Object246, 0x5e8);

extern ActorProfile Object246_Profile;

// MainProfileTable slot 247  |  ov054  |  profile @ 0x0217105c
class Object247 : public Object242 {
public:
	static void *create();
	inline Object247() {};
	inline ~Object247() {};
};
NTR_SIZE_GUARD(Object247, 0x5e8);

extern ActorProfile Object247_Profile;

