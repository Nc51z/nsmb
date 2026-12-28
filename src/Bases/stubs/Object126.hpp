#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 126  |  ov077  |  profile @ 0x0217c684
class Object126 : public Unk_ov010_02123dc4 {
public:
	typedef bool (Object126::*StateFunction)();

	u8 _49c; // 0x49c
	u8 _49d; // 0x49d
	u8 _pad_49e[0x2];
	Model _4a0; // 0x4a0
	Model _530; // 0x530
	CollisionManager collisionManager; // 0x5c0
	Vec3_32 _678; // 0x678
	Vec2_32 _688[128]; // 0x688
	s32 bodyStep; // 0xc88
	u8 headIndex; // 0xc8c
	u8 bodyIndex; // 0xc8d
	u8 backIndex; // 0xc8e
	u8 _pad_c8f[0x1];
	Vec2_32 _c90[128]; // 0xc90
	u8 tailHeadIndex; // 0x1290
	u8 tailIndex; // 0x1291
	u8 tailBackIndex; // 0x1292
	u8 _pad_1293[0x1];
	u8 straightCount; // 0x1294
	s8 tailDistance; // 0x1295
	u8 _pad_1296[0x2];
	ActiveCollider _1298; // 0x1298
	StateFunction *updateFunction; // 0x1348
	StateFunction *previousFunction; // 0x134c
	Vec3_32 _1350; // 0x1350
	Vec3_32 _1360; // 0x1360
	Vec3_32 _1370[3]; // 0x1370
	Vec3_32 _13a0[64]; // 0x13a0
	s32 writeIndex; // 0x17a0
	s32 readIndex; // 0x17a4
	s32 turnSpeed; // 0x17a8
	s32 limit; // 0x17ac
	u32 type; // 0x17b0
	u16 turnPhase; // 0x17b4
	u16 movePhase; // 0x17b6
	u16 timer; // 0x17b8
	s16 lastAngle; // 0x17ba
	s16 startAngle; // 0x17bc
	s16 targetAngle; // 0x17be
	s8 updateStep; // 0x17c0
	s8 counter; // 0x17c1
	u8 hitInFront; // 0x17c2
	u8 crawling; // 0x17c3
	u8 _17c4; // 0x17c4
	u8 frontView; // 0x17c5
	u8 tailMoving; // 0x17c6
	u8 _pad_17c7[0x1];

	static void *create();
	inline Object126() {};
	inline ~Object126() {};

	bool func_ov077_0217a26c();
	bool func_ov077_0217a3d8();
	bool func_ov077_0217b078();
	bool func_ov077_0217b464();
	bool func_ov077_0217b5f4();
	bool func_ov077_0217b7c8();
	bool func_ov077_0217bcdc();
	bool func_ov077_0217be28();

	static bool loadResources();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onCreate();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual void _21();
	virtual void _22();
	virtual void _23();
	virtual void _24();
	virtual void _26();
	virtual void _31();
	virtual void _42(u32, u32, u32, u8);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);

	void func_ov077_0217c0e8();
	void func_ov077_0217c1e8();
	bool switchState(StateFunction *);

	void recordVelocity();
	void followVelocity();
	void advanceBody();
	void advanceTail();
	void updateBodyAngle();
};
NTR_SIZE_GUARD(Object126, 0x17c8);

extern ActorProfile Object126_Profile;

