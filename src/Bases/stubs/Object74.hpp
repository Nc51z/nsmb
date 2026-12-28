#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 74  |  ov078  |  profile @ 0x0217b390
class Object74 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	ActiveCollider _4bc; // 0x4bc
	u8 _pad_56c[0x20];
	bool (Object74::**_58c)(); // 0x58c
	u8 _pad_590[0xc];
	s32 _59c; // 0x59c
	u8 _pad_5a0[0x8];
	s32 _5a8; // 0x5a8
	u8 _pad_5ac[0x12];
	s8 _5be; // 0x5be
	u8 _pad_5bf[0x1];

	static void *create();
	inline Object74() {};
	inline ~Object74() {};

	bool func_ov078_02179f74();
	bool func_ov078_0217a430();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onRender();
	virtual void _31();
	virtual void _30();
	virtual void _25();
	virtual void _22();
	virtual void _27();
	virtual void _26();
	virtual void _24();
	static bool loadResources();
	void func_ov078_0217a8d4();
	void func_ov078_0217a888();

	void func_ov078_0217a564(u32);

	virtual bool onHeapCreated();
	virtual void _23();
	bool func_ov078_0217a94c(bool (Object74::**)());
	void func_ov078_0217a904();

	virtual bool onUpdate_0();
	virtual bool onUpdate_defeated();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
};
NTR_SIZE_GUARD(Object74, 0x5c0);

extern ActorProfile Object74_Profile;

