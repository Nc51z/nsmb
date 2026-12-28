#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 117  |  ov080  |  profile @ 0x0217d6e0
// Path of the actor, driven by the func_ov010_020ccb.. helpers
class UnkPath_117 {
public:
	typedef void (UnkPath_117::*StepFunction)();

	Vec2_32 _00[4]; // 0x000
	Vec2_32 _30[9]; // 0x030
	Vec3_32 _9c; // 0x09c
	Vec3_32 _ac; // 0x0ac
	StepFunction _bc; // 0x0bc
	u8 _pad_c4[0xc];
	s32 _d0; // 0x0d0
	s32 radius; // 0x0d4
	u8 _pad_d8[0xa];
	u8 finished; // 0x0e2
	u8 _pad_e3;

	inline UnkPath_117() {};
	inline ~UnkPath_117() {};
};
NTR_SIZE_GUARD(UnkPath_117, 0xe4);

class Object117 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object117::*StateFunction)();

	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	UnkPath_117 path; // 0x4bc
	FxRect _5a0; // 0x5a0
	Vec3_32 _5b0; // 0x5b0
	StateFunction *updateFunction; // 0x5c0
	u32 _5c4; // 0x5c4
	s32 animationSpeed; // 0x5c8
	s32 radius; // 0x5cc
	s32 maxRadius; // 0x5d0
	s32 _5d4; // 0x5d4
	s32 radiusSpeed; // 0x5d8
	s32 lastStepFrame; // 0x5dc
	s16 tilt; // 0x5e0
	u16 turnTimer; // 0x5e2
	u16 hitWall; // 0x5e4
	u16 wallTimer; // 0x5e6
	u16 radiusStep; // 0x5e8
	u16 destroyTimer; // 0x5ea
	u16 _5ec; // 0x5ec
	u16 pathState; // 0x5ee
	u16 _5f0; // 0x5f0
	u16 pauseTimer; // 0x5f2
	s16 _5f4; // 0x5f4
	s16 _5f6; // 0x5f6
	u16 _5f8; // 0x5f8
	s16 spinSpeed; // 0x5fa
	u16 _5fc; // 0x5fc
	u16 waiting; // 0x5fe
	u16 falling; // 0x600
	u16 colliderLinked; // 0x602
	u8 _604; // 0x604
	u8 retracting; // 0x605
	u8 landingFlags; // 0x606
	s8 updateStep; // 0x607

	static void *create();
	inline Object117() {};
	inline ~Object117() {};

	bool func_ov080_0217a22c();
	bool func_ov080_0217a2c8();
	bool func_ov080_0217a3c8();
	bool func_ov080_0217a4f8();
	bool func_ov080_0217a6c0();
	bool func_ov080_0217a764();
	bool func_ov080_0217a858();
	bool func_ov080_0217aa9c();
	bool func_ov080_0217acd8();
	bool func_ov080_0217ad58();
	bool func_ov080_0217afc4();
	bool func_ov080_0217b068();
	bool func_ov080_0217b104();
	bool func_ov080_0217b190();

	bool func_ov080_0217ae68(u32);
	bool func_ov080_0217b224();
	void func_ov080_0217b26c();
	bool func_ov080_0217b2a8();
	void func_ov080_0217b3cc();
	void func_ov080_0217b778();
	bool switchState(StateFunction *);
	void func_ov080_0217aa14();
	void func_ov080_02179ab0();
	void func_ov080_02179fe0(Ns3dCmdFunc);
	void func_ov080_0217a068(void *);

	virtual s32 onCreate();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual bool onUpdate_3();
	virtual bool onUpdate_defeated();
	virtual void onStomped();
	virtual void _21();
	virtual void _31();
	virtual void _26();
	virtual void _24();
	virtual void _23();
	virtual void _22();
	static bool loadResources();
	bool func_ov080_0217b38c();
};
NTR_SIZE_GUARD(Object117, 0x608);

extern ActorProfile Object117_Profile;

