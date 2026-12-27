#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 55  |  ov024  |  profile @ 0x0213f450
class Object55 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	ModelAnm _4bc; // 0x4bc
	CollisionManager collisionManager; // 0x564
	PlatformManager platformManager; // 0x61c
	Vec3_32 _650; // 0x650
	Vec3_32 _660; // 0x660
	Vec3_32 _670; // 0x670
	Vec3_32 _680; // 0x680
	Vec3_16 _690; // 0x690
	bool (Object55::**_69c)(); // 0x69c
	u8 _pad_6a0[0x26];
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

