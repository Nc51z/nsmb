#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 55  |  ov024  |  profile @ 0x0213f450
class Object55 : public Unk_ov010_020cee34 {
public:
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	ModelAnm _4bc; // 0x4bc
	CollisionManager collisionManager; // 0x564
	PlatformManager platformManager; // 0x61c
	Vec3_32 _650; // 0x650
	Vec3_32 _660; // 0x660
	Vec3_32 _670; // 0x670
	Vec3_32 _680; // 0x680
	Vec3_16 _690; // 0x690
	bool (Object55::**_69c)(); // 0x69c
	bool (Object55::**_6a0)(); // 0x6a0
	s32 _6a4; // 0x6a4
	s32 _6a8; // 0x6a8
	s16 _6ac; // 0x6ac
	u16 _6ae; // 0x6ae
	u16 _6b0; // 0x6b0
	s16 _6b2; // 0x6b2
	u16 _6b4; // 0x6b4
	u16 _6b6; // 0x6b6
	u16 _6b8; // 0x6b8
	u16 _6ba; // 0x6ba
	u16 _6bc; // 0x6bc
	u8 _6be; // 0x6be
	u8 _6bf; // 0x6bf
	u8 _6c0; // 0x6c0
	u8 _6c1; // 0x6c1
	u8 _6c2; // 0x6c2
	u8 _6c3; // 0x6c3
	u8 _6c4; // 0x6c4
	u8 _6c5; // 0x6c5
	s8 _6c6; // 0x6c6
	u8 _pad_6c7[0x1];

	static void *create();
	inline Object55() {};
	inline ~Object55() {};

	bool func_ov024_0213c710();
	bool func_ov024_0213cadc();
	bool func_ov024_0213cb80();
	bool func_ov024_0213cea4();
	bool func_ov024_0213cfbc();
	bool func_ov024_0213d070();

	virtual s32 onDestroy();
	virtual void onStomped();
	virtual void _24();
	static bool loadResources();
	bool func_ov024_0213d6dc(bool (Object55::**)());
	void func_ov024_0213d694();

	virtual bool preUpdate();
	void func_ov024_0213c5b4(void *);
	virtual bool onHeapCreated();
	void func_ov024_0213c520(Ns3dCmdFunc);
	inline bool isState(bool (Object55::**state)()) { return this->_69c == state; }
	u32 func_ov024_0213d1e8();
	void func_ov024_0213cc5c();
	void func_ov024_0213cd4c();
	void func_ov024_0213c08c();
	bool func_ov024_0213c664();
	virtual bool onUpdate_0();
	virtual void entityCollision();
	virtual void postUpdate(u32);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onCreate();
	virtual void _30();
};
NTR_SIZE_GUARD(Object55, 0x6c8);

extern ActorProfile Object55_Profile;

// MainProfileTable slot 56  |  ov024  |  profile @ 0x0213f45c
class Object56 : public Object55 {
public:
	static void *create();
	inline Object56() {};
	inline ~Object56() {};
};
NTR_SIZE_GUARD(Object56, 0x6c8);

extern ActorProfile Object56_Profile;

