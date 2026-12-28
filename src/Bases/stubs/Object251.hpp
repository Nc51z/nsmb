#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "Object257.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 251  |  ov054  |  profile @ 0x0216d9ac
class PlayerBase;

class Object251 : public Object257 {
public:
	typedef bool (Object251::*StateFunc)();

	s32 startY; // 0x400
	u8 _pad_404[0x1];
	s8 _405[2]; // 0x405
	s8 _407[2]; // 0x407
	s8 _409[2]; // 0x409
	u8 _40b[2]; // 0x40b
	s8 _40d[2]; // 0x40d
	s8 _40f[2]; // 0x40f
	u8 _411; // 0x411
	u8 _412; // 0x412
	u8 _413; // 0x413
	u8 _pad_414[0x4];
	u8 _418; // 0x418
	u8 _pad_419[0x3];
	StateFunc *state; // 0x41c
	Collider collider; // 0x420
	Vec3_32 _48c; // 0x48c
	Vec2_32 _49c; // 0x49c
	u32 angle; // 0x4a8
	u32 contents; // 0x4ac
	u16 _4b0; // 0x4b0
	u16 _4b2; // 0x4b2
	u16 _4b4; // 0x4b4
	u16 _4b6; // 0x4b6
	u16 isUsed; // 0x4b8
	u16 _4ba; // 0x4ba
	s8 playerID; // 0x4bc
	s8 step; // 0x4bd
	u8 _pad_4be[0x2];

	static void *create();
	inline Object251() {};
	inline ~Object251() {};

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov054_02158a94();
	bool func_ov054_02158be8();
	bool func_ov054_02158d3c();
	bool func_ov054_02158e8c();
	void func_ov054_02159118(PlayerBase *player);
	void func_ov054_0215914c();
	void func_ov054_021591f8();
	bool func_ov054_02159240(StateFunc *state);

	// View of the emptied block
	inline void setUsedView()
	{
		this->activeSize.x = 0x1a0;
		this->activeSize.y = 0x10;
		this->viewOffset.x = 0;
		this->viewOffset.y = 0x20;
		this->renderSize.x = 0x40;
		this->renderSize.y = 0x40;
	}

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object251, 0x4c0);

extern ActorProfile Object251_Profile;

// MainProfileTable slot 252  |  ov054  |  profile @ 0x0216d9b8
class Object252 : public Object251 {
public:
	static void *create();
	inline Object252() {};
	inline ~Object252() {};
};
NTR_SIZE_GUARD(Object252, 0x4c0);

extern ActorProfile Object252_Profile;

// MainProfileTable slot 253  |  ov054  |  profile @ 0x0216d9c4
class Object253 : public Object251 {
public:
	static void *create();
	inline Object253() {};
	inline ~Object253() {};
};
NTR_SIZE_GUARD(Object253, 0x4c0);

extern ActorProfile Object253_Profile;

