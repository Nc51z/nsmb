#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 75  |  ov079  |  profile @ 0x0217c1c0
class Object75 : public Unk_ov010_020cee34 {
public:
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	u32 _4bc; // 0x4bc
	s32 _4c0; // 0x4c0
	s32 _4c4; // 0x4c4
	s32 _4c8; // 0x4c8
	ActiveCollider _4cc; // 0x4cc
	ActiveCollider _57c; // 0x57c
	ActiveCollider _62c; // 0x62c
	ActiveCollider _6dc; // 0x6dc
	ActiveCollider _78c; // 0x78c
	ActiveCollider _83c; // 0x83c
	ActiveCollider _8ec; // 0x8ec
	ActiveCollider _99c; // 0x99c
	ActiveCollider _a4c; // 0xa4c
	ActiveCollider _afc; // 0xafc
	ActiveCollider _bac; // 0xbac
	u8 _pad_c5c[0x10];
	FxRect _c6c; // 0xc6c
	FxRect _c7c[6]; // 0xc7c
	u8 _pad_cdc[0x10];
	FxRect _cec; // 0xcec
	Actor *_cfc; // 0xcfc
	bool (Object75::*_d00)(); // 0xd00
	s32 _d08; // 0xd08
	s32 _d0c; // 0xd0c
	s32 _d10; // 0xd10
	s32 _d14; // 0xd14
	Vec3_32 _d18; // 0xd18
	Vec3_32 _d28; // 0xd28
	Vec3_32 _d38; // 0xd38
	Vec3_32 _d48; // 0xd48
	Vec3_32 _d58; // 0xd58
	Vec3_32 _d68; // 0xd68
	Vec3_32 _d78; // 0xd78
	Vec3_32 _d88; // 0xd88
	Vec3_32 _d98; // 0xd98
	Vec3_32 _da8; // 0xda8
	Vec3_32 _db8; // 0xdb8
	Vec3_32 _dc8; // 0xdc8
	Vec3_32 _dd8; // 0xdd8
	Vec3_32 _de8; // 0xde8
	s32 _df8; // 0xdf8
	s32 _dfc; // 0xdfc
	s32 _e00; // 0xe00
	s32 _e04; // 0xe04
	s32 _e08; // 0xe08
	s32 _e0c; // 0xe0c
	s32 _e10; // 0xe10
	s32 _e14; // 0xe14
	s32 _e18; // 0xe18
	s32 _e1c; // 0xe1c
	u16 _e20; // 0xe20
	u16 _e22; // 0xe22
	u8 _e24; // 0xe24
	u8 _e25; // 0xe25
	u8 _pad_e26[0x1];
	s8 _e27; // 0xe27

	static void *create();
	Object75();
	inline ~Object75() {};

	virtual void pendingDestroy();
	virtual void _21();
	virtual void _23();
	static bool loadResources();

	virtual s32 onDestroy();
	virtual void _31();
	virtual void _24();
	virtual void _26();
	void func_ov079_02179c78();
	void func_ov079_0217b910();
	void func_ov079_0217b8ac();

	virtual bool onHeapCreated();
	virtual bool onUpdate_defeated();
	bool func_ov079_0217b110(u32);
	void func_ov079_0217b660();
	virtual bool _01();
	void func_ov079_0217af00();
	bool func_ov079_0217b024();
	void func_ov079_0217b0a0(u32);
	bool func_ov079_0217b9b4(bool (Object75::*)());
	bool func_ov079_0217b968();
	bool func_ov079_0217ae58();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	void func_ov079_0217b188();
	bool func_ov079_0217af9c(PlayerActor *, u32);
	void func_ov079_02179b24();
	virtual bool onUpdate_0();
	bool func_ov079_0217a8b4();
	bool func_ov079_0217ad40();
	bool func_ov079_0217a9d8();
	bool func_ov079_0217ab18();
	void func_ov079_0217b558(Vec3_32 *, Vec3_32 *, s32, s32, s32, s32);
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object75, 0xe28);

extern ActorProfile Object75_Profile;

// MainProfileTable slot 76  |  ov079  |  profile @ 0x0217c1cc
class Object76 : public Object75 {
public:
	static void *create();
	inline Object76() {};
	inline ~Object76() {};
};
NTR_SIZE_GUARD(Object76, 0xe28);

extern ActorProfile Object76_Profile;

