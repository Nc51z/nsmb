#pragma once
#include "StageEntity.hpp"

class Goomba : public StageEntity
{
public:
	bool (Goomba::*_3f4)(s32); // 0x3f4
	FxRect _3fc; // 0x3fc
	s32 _40c; // 0x40c
	s32 _410; // 0x410
	s32 _414; // 0x414
	u8 _pad_418[0x4];
	s32 _41c; // 0x41c
	s32 _420; // 0x420
	u8 _pad_424[0x4];
	s32 _428; // 0x428
	s16 _42c; // 0x42c
	u8 _pad_42e[0x6];
	u16 _434; // 0x434
	u8 _pad_436[0xa];
	u16 _440; // 0x440
	u16 _442; // 0x442
	u16 _444; // 0x444
	u16 _446; // 0x446
	u16 _448; // 0x448
	u16 _44a; // 0x44a
	u16 _44c; // 0x44c
	u16 _44e; // 0x44e
	u16 _450; // 0x450
	u16 _452; // 0x452
	u16 _454; // 0x454
	u16 _456; // 0x456
	u8 _458; // 0x458
	u8 _459; // 0x459
	s8 _45a; // 0x45a
	u8 _pad_45b[0x1];

	static void *create();
	inline Goomba() {};
	inline ~Goomba() {};

	bool func_ov010_020e1694();
	bool func_ov010_020e23f4(s32);
	void func_ov010_020e19ac();
	inline bool isState(bool (Goomba::*state)(s32)) { return this->_3f4 == state; }
	bool func_ov010_020e24a8(bool (Goomba::*)(s32), s32);
	bool func_ov010_020e127c(s32);
	bool func_ov010_020e1330(s32);
	bool func_ov010_020e13d0(s32);
	virtual bool onUpdate_defeated();
	virtual void _36();
	virtual void onStomped();
	virtual bool playerCollision(ActiveCollider *, ActiveCollider *);
	bool func_ov010_020e2448(s32);
	bool func_ov010_020e1478(s32);
	bool func_ov010_020e1538(s32);
	bool func_ov010_020e0f60(s32);
	bool func_ov010_020e0d98(s32);
	virtual void _46(PlayerBase *, s32);
	virtual void entityCollision();
	bool func_ov010_020e1060(s32);
	virtual s32 onCreate();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
};
NTR_SIZE_GUARD(Goomba, 0x45c);

class ParaGoomba : public Goomba
{
public:
	static void *create();
	inline ParaGoomba() {};
	inline ~ParaGoomba() {};
};

class MiniGoomba : public Goomba
{
public:
	static void *create();
	inline MiniGoomba() {};
	inline ~MiniGoomba() {};
};
