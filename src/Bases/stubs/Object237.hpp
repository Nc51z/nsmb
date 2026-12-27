#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 237  |  ov054  |  profile @ 0x0216d154
class PlayerBase;

class Object237 : public Unk_ov010_02123dc4 {
public:
	typedef bool (Object237::*StateFunc)();

	u8 _49c; // 0x49c
	u8 _49d; // 0x49d
	u8 _pad_49e[0x2];
	StateFunc *state; // 0x4a0
	FxRect hitbox; // 0x4a4
	Vec3_32 _4b4; // 0x4b4
	s32 _4c4[2]; // 0x4c4
	s32 _4cc[2]; // 0x4cc
	s32 _4d4; // 0x4d4
	s32 _4d8; // 0x4d8
	s32 _4dc; // 0x4dc
	u32 type; // 0x4e0
	s32 _4e4; // 0x4e4
	s32 _4e8; // 0x4e8
	u16 _4ec[2]; // 0x4ec
	u16 _4f0; // 0x4f0
	u16 _4f2[2]; // 0x4f2
	u16 _4f6; // 0x4f6
	u16 _4f8[2]; // 0x4f8
	u16 _4fc[2]; // 0x4fc
	u16 _500; // 0x500
	u16 _502; // 0x502
	s8 step; // 0x504
	u8 _505; // 0x505
	u8 _506; // 0x506
	u8 _pad_507[0x1];

	static void *create();
	inline Object237() {};
	inline ~Object237() {};

	void func_ov054_02155034();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
	void func_ov054_02155390(Ns3dCmdFunc callback);
	void func_ov054_0215545c(void *owner);
	virtual void _13();
	virtual void _16();
	bool func_ov054_02155520();
	virtual bool onUpdate_7();
	bool func_ov054_021556c4();
	void func_ov054_02155938(u32 index);
	bool func_ov054_02155b6c(PlayerBase *player, u32 index);
	bool func_ov054_02155be0();
	void func_ov054_02155ca4();
	bool func_ov054_02155cec(StateFunc *state);
	static void func_ov054_02155d78(ActiveCollider *self, ActiveCollider *other);
	bool func_ov054_02155e10(ActiveCollider *collider, PlayerBase *player);

	virtual bool onUpdate_5();
	virtual void _12();
	virtual void _15();
	virtual void _37();
	virtual void _36();
	virtual void _21();
	static bool loadResources();
	void func_ov054_02155058();
};
NTR_SIZE_GUARD(Object237, 0x508);

extern ActorProfile Object237_Profile;

