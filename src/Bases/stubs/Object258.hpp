#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 258  |  ov098  |  profile @ 0x021895d4
class Item;

// Chain holding the block
class UnkChain258 {
public:
	Vec3_32 _00; // 0x000
	Vec2_32 _10[62]; // 0x010
	u8 _pad_2f8[0x174];
	s32 offset; // 0x46c
	u8 _pad_470[0x10];
	s32 length; // 0x480
	u8 _pad_484[0x8];

	inline UnkChain258() {};
	inline ~UnkChain258() {};
};

class Object258 : public Unk_ov010_02123dc4 {
public:
	typedef bool (Object258::*StateFunc)();

	u8 _pad0[0x4];
	UnkChain258 chain; // 0x4a0
	Model usedModel; // 0x92c
	StateFunc *state; // 0x9bc
	u32 itemID; // 0x9c0
	Collider collider; // 0x9c4
	Item *item; // 0xa30
	Vec3_32 colliderScale; // 0xa34
	Vec2_32 tile; // 0xa44
	Vec2_32 startPosition; // 0xa50
	s32 _a5c; // 0xa5c
	s32 itemOffset; // 0xa60
	u32 _a64; // 0xa64
	u32 _a68; // 0xa68
	u32 contents; // 0xa6c
	u32 _a70; // 0xa70
	s32 length; // 0xa74
	s32 targetLength; // 0xa78
	u16 timer; // 0xa7c
	u16 bounceType; // 0xa7e
	u16 _a80; // 0xa80
	u16 bounceTimer; // 0xa82
	u16 isUsed; // 0xa84
	u16 itemDirection; // 0xa86
	u16 isFalling; // 0xa88
	u16 isRising; // 0xa8a
	u16 isDestroyed; // 0xa8c
	s8 topPlayerIDs[2]; // 0xa8e
	s8 bottomPlayerIDs[2]; // 0xa90
	s8 sidePlayerIDs[2]; // 0xa92
	s8 breakPlayerIDs[2]; // 0xa94
	s8 breakTypes[2]; // 0xa96
	u8 isBroken; // 0xa98
	s8 playerID; // 0xa99
	s8 step; // 0xa9a
	u8 hitType; // 0xa9b
	u8 _a9c; // 0xa9c
	u8 hitSide; // 0xa9d
	u8 _a9e; // 0xa9e
	u8 _pad_a9f[0x1];

	static void *create();
	inline Object258() {};
	inline ~Object258() {};


	virtual bool onHeapCreated();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual s32 onDestroy();
	void func_ov098_02186f40();
	void func_ov098_02186fd0();
	bool func_ov098_02187120();
	bool func_ov098_02187144();
	bool func_ov098_021871f4();
	bool func_ov098_02187230();
	void func_ov098_0218744c();
	void func_ov098_0218748c(u32 playerID);
	void func_ov098_02187508();
	void func_ov098_021875e4();
	void func_ov098_021876b8();
	bool func_ov098_02187700(StateFunc *state);
	static void func_ov098_021877c0(Object258 *self, PlayerBase *actor);
	static void func_ov098_02187828(Object258 *self, PlayerBase *actor);
	static void func_ov098_02187888(Object258 *self, StageEntity *actor);
	static bool loadResources();
};
NTR_SIZE_GUARD(Object258, 0xaa0);

extern ActorProfile Object258_Profile;

