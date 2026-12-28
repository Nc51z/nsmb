#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 74  |  ov078  |  profile @ 0x0217b390
class Object74 : public Unk_ov010_020cee34 {
public:
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	ActiveCollider _4bc; // 0x4bc
	FxRect _56c; // 0x56c
	FxRect _57c; // 0x57c
	bool (Object74::**_58c)(); // 0x58c
	s32 _590; // 0x590
	s32 _594; // 0x594
	s32 _598; // 0x598
	s32 _59c; // 0x59c
	u32 _5a0; // 0x5a0
	s32 _5a4; // 0x5a4
	s32 _5a8; // 0x5a8
	s32 _5ac; // 0x5ac
	u16 _5b0; // 0x5b0
	u16 _5b2; // 0x5b2
	u16 _5b4; // 0x5b4
	u16 _5b6; // 0x5b6
	u16 _5b8; // 0x5b8
	u8 _5ba; // 0x5ba
	u8 _pad_5bb[0x1];
	u8 _5bc; // 0x5bc
	u8 _5bd; // 0x5bd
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
	void func_ov078_02179e34();
	bool func_ov078_0217a58c();
	void func_ov078_0217a6a0();
	void updateOffset() { s32 offset = _FixedMul(this->rotation.y, this->_594); this->activeCollider.rect.x = -offset; this->centerOffset.set(offset, this->_598, 0); if (this->_5a8 == 0) { this->_57c.x = _FixedMul(this->rotation.y, 0x7800); this->_4bc.rect = this->_57c; } }
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object74, 0x5c0);

extern ActorProfile Object74_Profile;

