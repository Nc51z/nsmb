#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 153  |  ov071  |  profile @ 0x02179710
class Object153 : public StageEntity {
public:
	typedef bool (Object153::*StateFunction)(u32);
	s8 updateStep; // 0x3f2
	u8 _pad_3f3[0x1];
	Vec3_32 _3f4; // 0x3f4
	StateFunction updateFunction; // 0x404
	StateFunction previousFunction; // 0x40c
	s32 leftLimit; // 0x414
	s32 rightLimit; // 0x418
	s32 topLimit; // 0x41c
	s32 bottomLimit; // 0x420
	u16 pauseTimer; // 0x424
	u8 _pad_426[0x6];
	u8 _42c; // 0x42c
	u8 _pad_42d[0x3];

	static void *create();
	Object153();
	~Object153();

	virtual bool onHeapCreated();
	static bool loadResources();

	bool func_ov071_02177cb0(u32);
	bool func_ov071_02177d48(u32);
	void updateState(u32);
	bool switchState(StateFunction, u32);

	virtual s32 onCreate();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual bool onUpdate_0();

	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object153, 0x430);

extern ActorProfile Object153_Profile;

