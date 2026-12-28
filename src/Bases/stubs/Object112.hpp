#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 112  |  ov046  |  profile @ 0x02148548
class Object112 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object112::*StateFunction)();

	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	ActiveCollider _4bc; // 0x4bc
	s32 _56c; // 0x56c
	s32 _570; // 0x570
	s32 _574; // 0x574
	s32 _578; // 0x578
	Vec3_32 _57c; // 0x57c
	Vec3_32 _58c; // 0x58c
	Vec2_32 _59c[2]; // 0x59c
	StateFunction *updateFunction; // 0x5b4
	s32 _5b8; // 0x5b8
	s32 lastFrame; // 0x5bc
	s32 startX; // 0x5c0
	s32 speed; // 0x5c4
	u8 _pad_5c8[0x2];
	u16 pushTimers[2]; // 0x5ca
	u16 spitTimer; // 0x5ce
	u8 _pad_5d0[0x2];
	u16 _5d2; // 0x5d2
	u16 pauseTimer; // 0x5d4
	s8 pushedPlayers[2]; // 0x5d6
	u8 paused; // 0x5d8
	u8 caught; // 0x5d9
	u8 mouthOpen; // 0x5da
	u8 touched; // 0x5db
	u8 leaving; // 0x5dc
	u8 targetPlayer; // 0x5dd
	u8 _5de; // 0x5de
	u8 side; // 0x5df
	u8 wave; // 0x5e0
	s8 updateStep; // 0x5e1
	u8 _pad_5e2[0x2];

	static void *create();
	inline Object112() {};
	inline ~Object112() {};

	bool func_ov046_021470c8();
	bool func_ov046_021471dc();
	bool func_ov046_02147278();
	bool func_ov046_021476a8();
	bool func_ov046_02147a18();

	bool switchState(StateFunction *);
	void func_ov046_02148268();
	void func_ov046_02146dd0();
	void func_ov046_0214779c(s32);
	void func_ov046_02147884(s32);
	void func_ov046_02147c14();
	bool func_ov046_02147d88();
	void func_ov046_02147f58();

	virtual bool _01();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual void _42(u32, u32, u32, u8);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual void _21();
	virtual void onStomped();
	static bool loadResources();

	void func_ov046_02146e10();
	void func_ov046_02147f14();
	bool func_ov046_02148004();
	void func_ov046_02148024();
	void func_ov046_02148064(u32);

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
	virtual void _23();
	virtual void onUpdate_xx();

	bool func_ov046_02147d3c();
};
NTR_SIZE_GUARD(Object112, 0x5e4);

extern ActorProfile Object112_Profile;

