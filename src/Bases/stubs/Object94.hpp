#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 94  |  ov010  |  profile @ 0x021261b4
class Object94 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	u32 _3f4[6]; // 0x3f4
	bool (Object94::*_40c)(); // 0x40c
	bool (Object94::*_414)(); // 0x414
	AcConfig _41c; // 0x41c
	s32 _438[3]; // 0x438
	s32 _444[3]; // 0x444
	s32 _450[4]; // 0x450
	u16 _460; // 0x460
	u16 _462; // 0x462
	u16 _464; // 0x464
	u16 _466; // 0x466
	u16 _468; // 0x468
	u8 _46a; // 0x46a
	u8 _pad_46b[0x1];
	u8 _46c; // 0x46c
	u8 _46d; // 0x46d
	u8 _46e; // 0x46e
	u8 _46f; // 0x46f
	u8 _470; // 0x470
	u8 _471; // 0x471
	u8 _472; // 0x472
	s8 _473; // 0x473

	static void *create();
	inline Object94() {};
	inline ~Object94() {};

	virtual void pendingDestroy();
	static bool loadResources();

	virtual void _13();
	virtual void _12();
	virtual void _16();
	virtual void _15();
	virtual s32 onDestroy();
	virtual void onStomped();
	void func_ov010_020de06c();
	void func_ov010_020de1c8();
	virtual void _11();
	virtual void _18();
	virtual void _42(u32, u32, u32, u8);
	void func_ov010_020de080(u8, u32);
	bool func_ov010_020e0558(bool (Object94::*)());
	virtual void _19();
	bool func_ov010_020e04d0();
	virtual bool func_ov010_020de5ec(PlayerBase *);
	bool func_ov010_020dfb94();
	void func_ov010_020de11c();
	bool func_ov010_020de770(PlayerBase *);
	virtual bool onUpdate_0();
	virtual bool onUpdate_5();
	inline bool isState(bool (Object94::*state)()) { return this->_40c == state; }
	virtual void _21();
	virtual void entityCollision();
	bool func_ov010_020df548();
	bool func_ov010_020df644();
	bool func_ov010_020df8b4();
	bool func_ov010_020dfe60();
	bool func_ov010_020dffb0();
	bool func_ov010_020e036c();
	bool func_ov010_020df9f8();
	virtual void _30();
	virtual s32 onRender();
	bool func_ov010_020e00f8();
	virtual s32 onCreate();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
};
NTR_SIZE_GUARD(Object94, 0x474);

extern ActorProfile Object94_Profile;

// MainProfileTable slot 95  |  ov010  |  profile @ 0x021261c0
class Object95 : public StageEntity {
public:
	static void *create();
	inline Object95() {};
	inline ~Object95() {};
};

extern ActorProfile Object95_Profile;

