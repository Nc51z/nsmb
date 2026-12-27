#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../Minigame/MGButton.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// Score of a player
class Unk_ov130_02132d8c : public MGButton {
public:
	s32 player; // 0x40
	s32 slot; // 0x44
	s32 score; // 0x48
	s32 isLocal; // 0x4c
	s32 blinkTimer; // 0x50

	Unk_ov130_02132d8c();
	virtual ~Unk_ov130_02132d8c();
	virtual void render();

	void func_ov130_02132cd0(s32 player, s32 slot, s32 score);
};
NTR_SIZE_GUARD(Unk_ov130_02132d8c, 0x54);

// Rank of the local player
class Unk_ov130_02132a9c : public MGButton {
public:
	s32 player; // 0x40
	s32 rank; // 0x44

	Unk_ov130_02132a9c();
	virtual ~Unk_ov130_02132a9c();
	virtual void render();

	void func_ov130_02132a00(s32 player, s32 rank);
};
NTR_SIZE_GUARD(Unk_ov130_02132a9c, 0x48);

class Unk_ov130_02132994 : public MGButton {
public:
	Unk_ov130_02132994();
	virtual ~Unk_ov130_02132994();
	virtual void render();

	void func_ov130_02132914(s32 value);
};
NTR_SIZE_GUARD(Unk_ov130_02132994, 0x40);

// Number displayed next to the previous object
class Unk_ov130_021328d4 : public MGButton {
public:
	s32 value; // 0x40

	Unk_ov130_021328d4();
	virtual ~Unk_ov130_021328d4();
	virtual void render();

	void func_ov130_02132844(s32 value);
};
NTR_SIZE_GUARD(Unk_ov130_021328d4, 0x44);

// Difficulty arrow
class Unk_ov130_02132770 : public MGButton {
public:
	Vec2_32 destination; // 0x40
	s32 side; // 0x4c

	Unk_ov130_02132770();
	virtual ~Unk_ov130_02132770();
	virtual void render();

	void func_ov130_0213266c();
	void func_ov130_021326ac(s32 side);
};
NTR_SIZE_GUARD(Unk_ov130_02132770, 0x50);

// Difficulty
class Unk_ov130_021325d4 : public MGButton {
public:
	Vec2_32 destination; // 0x40
	s32 _4c; // 0x4c

	Unk_ov130_021325d4();
	virtual ~Unk_ov130_021325d4();

	void func_ov130_02132434(s32 difficulty);
	void func_ov130_021324e8();
	void func_ov130_02132528(s32 arg0);
};
NTR_SIZE_GUARD(Unk_ov130_021325d4, 0x50);

// Start button
class Unk_ov130_02132408 : public MGButton {
public:
	Vec2_32 destination; // 0x40
	u8 _pad_04c[0x4];

	Unk_ov130_02132408();
	virtual ~Unk_ov130_02132408();
	virtual void render();

	bool func_ov130_021322e0(s32 player);
	void func_ov130_02132314();
	void func_ov130_02132354();
};
NTR_SIZE_GUARD(Unk_ov130_02132408, 0x50);

// Round count arrow
class Unk_ov130_02132258 : public MGButton {
public:
	s32 type; // 0x40
	u8 layout; // 0x44

	Unk_ov130_02132258();
	virtual ~Unk_ov130_02132258();
	virtual void render();

	void func_ov130_021321bc(s32 type);
};
NTR_SIZE_GUARD(Unk_ov130_02132258, 0x48);

// MainProfileTable slot 337  |  ov130  |  profile @ 0x02138e44
class Object337 : public MGScene {
public:
	Unk_ov130_021244b8 _064; // 0x064
	Unk_ov130_02132d8c _0c4[4]; // 0x0c4
	Unk_ov130_02132a9c _214; // 0x214
	Unk_ov130_02132994 _25c; // 0x25c
	Unk_ov130_021328d4 _29c; // 0x29c
	Unk_ov130_02132770 _2e0; // 0x2e0
	Unk_ov130_02132770 _330; // 0x330
	Unk_ov130_021325d4 _380; // 0x380
	Unk_ov130_02132408 _3d0; // 0x3d0
	Unk_ov130_02132258 _420; // 0x420
	Unk_ov130_02132258 _468; // 0x468
	s32 blinkTimer; // 0x4b0
	s32 _4b4; // 0x4b4
	s32 _4b8; // 0x4b8
	s32 _4bc; // 0x4bc
	u8 _pad_4c0[0x4];
	u16 _4c4; // 0x4c4
	s16 _4c6; // 0x4c6
	u8 difficulty; // 0x4c8
	u8 _4c9; // 0x4c9
	u8 _4ca; // 0x4ca
	u8 created; // 0x4cb
	s8 _4cc; // 0x4cc
	u8 rounds; // 0x4cd
	u8 _4ce; // 0x4ce
	u8 digits[5][6]; // 0x4cf

	static void *create();
	Object337();
	inline ~Object337() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual void pendingDestroy();

	void func_ov130_02132dfc();
	void func_ov130_0213311c();
	void func_ov130_021333b0();

};
NTR_SIZE_GUARD(Object337, 0x4f0);

extern ActorProfile Object337_Profile;
