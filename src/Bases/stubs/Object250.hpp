#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 250  |  ov098  |  profile @ 0x02189478
class Item;

// Rope on which the block is swinging
class UnkSwing250 {
public:
	Vec2_32 _00[3]; // 0x00
	Vec2_32 _24[9]; // 0x24
	Vec2_32 _90; // 0x90
	u8 _pad_9c[0xc];
	Vec3_32 _a8; // 0xa8
	u8 _pad_b8[0x32];
	u8 isFinished; // 0xea
	u8 _pad_eb[0x1];

	inline UnkSwing250() {};
	inline ~UnkSwing250() {};
};

class Object250 : public Unk_ov010_02123dc4 {
public:
	typedef bool (Object250::*StateFunc)();

	u8 _pad0[0x4];
	UnkSwing250 swing; // 0x4a0
	Model usedModel; // 0x58c
	Collider collider; // 0x61c
	Vec3_32 colliderScale; // 0x688
	Vec3_32 center; // 0x698
	Vec2_32 tile; // 0x6a8
	StateFunc *state; // 0x6b4
	Item *item; // 0x6b8
	u32 itemID; // 0x6bc
	s32 itemOffset; // 0x6c0
	s32 _6c4; // 0x6c4
	s32 _6c8; // 0x6c8
	u32 _6cc; // 0x6cc
	u32 _6d0; // 0x6d0
	u32 _6d4; // 0x6d4
	u32 _6d8; // 0x6d8
	u32 contents; // 0x6dc
	u16 timer; // 0x6e0
	u16 _6e2; // 0x6e2
	u16 _6e4; // 0x6e4
	u16 _6e6; // 0x6e6
	u16 isUsed; // 0x6e8
	u16 itemDirection; // 0x6ea
	u16 isDestroyed; // 0x6ec
	u8 _pad_6ee[0x2];
	s8 topPlayerIDs[2]; // 0x6f0
	s8 bottomPlayerIDs[2]; // 0x6f2
	s8 playerID; // 0x6f4
	s8 breakPlayerIDs[2]; // 0x6f5
	s8 breakTypes[2]; // 0x6f7
	u8 isBroken; // 0x6f9
	u8 _6fa; // 0x6fa
	u8 hitType; // 0x6fb
	u8 hitSide; // 0x6fc
	s8 step; // 0x6fd
	u8 _pad_6fe[0x2];

	static void *create();
	inline Object250() {};
	inline ~Object250() {};


	virtual bool onHeapCreated();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual s32 onDestroy();
	bool func_ov098_02185e38();
	bool func_ov098_02185e80();
	bool func_ov098_02185f00();
	bool func_ov098_02185f3c();
	void func_ov098_021860e4();
	void func_ov098_02186124(u32 playerID);
	void func_ov098_021861a0();
	void func_ov098_0218627c();
	void func_ov098_02186340();
	bool func_ov098_02186388(StateFunc *state);
	static void func_ov098_02186448(Object250 *self, PlayerBase *actor);
	static void func_ov098_021864b0(Object250 *self, PlayerBase *actor);
	static void func_ov098_02186510(Object250 *self, StageEntity *actor);
	static bool loadResources();
};
NTR_SIZE_GUARD(Object250, 0x700);

extern ActorProfile Object250_Profile;

