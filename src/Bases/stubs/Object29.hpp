#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 29  |  ov067  |  profile @ 0x02176770
class Object29 : public Unk_ov010_020cee34 {
public:
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	bool (Object29::**_4bc)(); // 0x4bc
	s32 _4c0; // 0x4c0
	s32 _4c4; // 0x4c4
	s32 _4c8; // 0x4c8
	u16 _4cc; // 0x4cc
	u8 _4ce; // 0x4ce
	u8 _4cf; // 0x4cf
	u8 _pad_4d0[0x1];
	s8 _4d1; // 0x4d1
	u8 _pad_4d2[0x2];

	static void *create();
	inline Object29() {};
	inline ~Object29() {};

	bool func_ov067_02175cfc();
	bool func_ov067_02176150();

	virtual s32 onDestroy();
	virtual void _24();

	virtual void pendingDestroy();

	virtual bool onHeapCreated();
	bool func_ov067_02176564(bool (Object29::**)());
	void func_ov067_0217651c();

	virtual bool onUpdate_0();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	void func_ov067_02175a00();
	virtual void _23();
	virtual void _22();
	virtual void _21();
	static bool loadResources();
	bool func_ov067_021764e8();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object29, 0x4d4);

extern ActorProfile Object29_Profile;

