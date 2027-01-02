#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 28  |  ov025  |  profile @ 0x02141800
class Object28 : public Unk_ov010_020cee34 {
public:
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	u32 _4bc[5]; // 0x4bc
	bool (Object28::**_4d0)(); // 0x4d0
	Vec3_32 _4d4; // 0x4d4
	s32 _4e4; // 0x4e4
	s32 _4e8; // 0x4e8
	s32 _4ec[256]; // 0x4ec
	s32 _8ec[256]; // 0x8ec
	s32 _cec[5]; // 0xcec
	s32 _d00[5]; // 0xd00
	s32 _d14; // 0xd14
	s32 _d18; // 0xd18
	s32 _d1c; // 0xd1c
	s32 _d20; // 0xd20
	s32 _d24; // 0xd24
	s32 _d28; // 0xd28
	u16 _d2c; // 0xd2c
	u16 _d2e[5]; // 0xd2e
	u16 _d38; // 0xd38
	u16 _d3a; // 0xd3a
	u16 _d3c; // 0xd3c
	u16 _d3e; // 0xd3e
	u16 _d40; // 0xd40
	u8 _d42; // 0xd42
	u8 _d43; // 0xd43
	u8 _d44[5]; // 0xd44
	s8 _d49; // 0xd49
	u8 _d4a; // 0xd4a
	u8 _d4b; // 0xd4b
	u8 _d4c; // 0xd4c
	u8 _d4d; // 0xd4d
	u8 _d4e; // 0xd4e
	u8 _pad_d4f[0x1];

	static void *create();
	inline Object28() {};
	inline ~Object28() {};

	bool func_ov025_0213d98c();
	bool func_ov025_0213db80();
	bool func_ov025_0213dc38();
	bool func_ov025_0213ddf0();
	bool func_ov025_0213df5c();
	bool func_ov025_0213e398();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual void onStomped();

	void func_ov025_0213e670();

	virtual bool onHeapCreated();
	virtual void _24();
	void func_ov025_0213e604();
	void func_ov025_0213ebc4();
	void entityCollision(ActiveCollider *collider, StageActor *actor);

	bool func_ov025_0213e62c();
	bool func_ov025_0213ec24();
	bool func_ov025_0213ecb0(bool (Object28::**)());
	void func_ov025_0213ec68();
	static bool loadResources();
	void func_ov025_0213cff0();
	void func_ov025_0213d280();
	virtual bool onUpdate_defeated();
	virtual void _21();
	void func_ov025_0213d2c4();
	virtual bool onUpdate_0();
	virtual void _22();
	virtual void _23();
	inline bool isState(bool (Object28::**state)()) { return this->_4d0 == state; }
	virtual s32 onRender();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object28, 0xd50);

extern ActorProfile Object28_Profile;

// MainProfileTable slot 30  |  ov025  |  profile @ 0x0214180c
class Object30 : public Object28 {
public:
	static void *create();
	inline Object30() {};
	inline ~Object30() {};
};
NTR_SIZE_GUARD(Object30, 0xd50);

extern ActorProfile Object30_Profile;

