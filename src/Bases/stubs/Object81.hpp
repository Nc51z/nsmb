#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 81  |  ov035  |  profile @ 0x02143af0
class Object81 : public StageEntity {
public:
	ModelAnm modelAnm; // 0x3f4
	bool (Object81::*_49c)(); // 0x49c
	Vec3_32 _4a4; // 0x4a4
	u8 _4b4; // 0x4b4
	u8 _4b5; // 0x4b5
	u8 _4b6; // 0x4b6
	u8 _pad_4b7[0x1];
	u8 _4b8; // 0x4b8
	s8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];

	static void *create();
	inline Object81() {};
	inline ~Object81() {};

	virtual void _21();
	virtual void _27();
	virtual s32 onDestroy();

	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	bool func_ov035_02142fbc();
	bool func_ov035_02142ff8(bool (Object81::*)());
	virtual bool _01();
	static bool loadResources();
	virtual void _22();
	virtual void onStomped();
	virtual bool onUpdate_0();
	virtual void _31();
	virtual void _24();
	virtual void _26();
	virtual void _23();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onCreate();
	virtual s32 onRender();
	Actor *func_ov035_021424fc(s32 *, s32 *);
	bool func_ov035_021427b8();
	bool func_ov035_02142568();
	bool func_ov035_02142944();
};
NTR_SIZE_GUARD(Object81, 0x4bc);

extern ActorProfile Object81_Profile;

