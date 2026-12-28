#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../Minigame/MGButton.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

class Unk_02023ad8 {
public:
	virtual s32 virt_00();
	virtual s32 virt_01();
	virtual s32 virt_02();
	virtual s32 virt_03();
};

// Affine background (trophy)
class Unk_ov130_0213ac78 : public Unk_02023ad8 {
public:
	Mat2x2 matrix; // 0x04
	s32 centerX; // 0x14
	s32 centerY; // 0x18
	s32 scrollX; // 0x1c
	s32 scrollY; // 0x20
	s32 isSub; // 0x24
	s32 scale; // 0x28
	s32 scaleSpeed; // 0x2c
	u8 shrinking; // 0x30

	virtual s32 virt_02();

	void func_ov130_0212a014();
	void func_ov130_0212a100(const Mat2x2 *matrix, s32 centerX, s32 centerY, s32 scrollX, s32 scrollY, s32 isSub);
};
NTR_SIZE_GUARD(Unk_ov130_0213ac78, 0x34);

class Unk_ov130_0212a410 : public MGButton {
public:
	u8 _pad_040[0x4];
	s32 _44; // 0x44

	Unk_ov130_0212a410();
	virtual ~Unk_ov130_0212a410();
	virtual void render();

	bool func_ov130_0212a354(s32 player);
	void func_ov130_0212a388();
};
NTR_SIZE_GUARD(Unk_ov130_0212a410, 0x48);

class Unk_ov130_0212a2e8 : public MGButton {
public:
	u8 _pad_040[0x4];
	s32 _44; // 0x44

	Unk_ov130_0212a2e8();
	virtual ~Unk_ov130_0212a2e8();
	virtual void render();

	bool func_ov130_0212a22c(s32 player);
	void func_ov130_0212a260();
};
NTR_SIZE_GUARD(Unk_ov130_0212a2e8, 0x48);

// Line of the ranking
class Unk_ov130_0212af24 : public MGButton {
public:
	Vec2_32 destination; // 0x40
	s32 player; // 0x4c
	s32 _50; // 0x50
	s32 showRank; // 0x54
	s32 showPending; // 0x58
	s32 score; // 0x5c
	s32 pending; // 0x60, points not yet added to the score
	s32 rank; // 0x64
	s32 _68; // 0x68
	s32 isLocal; // 0x6c
	s32 blinkTimer; // 0x70
	s32 soundHandle; // 0x74
	u8 _78; // 0x78

	Unk_ov130_0212af24();
	virtual ~Unk_ov130_0212af24();
	virtual void render();

	void setPosition(s16 x, s16 y);
	void func_ov130_0212a430(s16 y, s32 arg1, s32 arg2);
	void func_ov130_0212a478(u8 *order);
	s32 func_ov130_0212a4cc();
	void func_ov130_0212a4f8(u8 *order);
	void func_ov130_0212a5a8();
	void func_ov130_0212a638();
	void func_ov130_0212a690();
	void func_ov130_0212a6e4();
	void func_ov130_0212ada0(s32 player, s32 rank, s32 score, s32 pending, u8 *order, u8 arg5);
};
NTR_SIZE_GUARD(Unk_ov130_0212af24, 0x7c);

// MainProfileTable slot 335  |  ov130  |  profile @ 0x02138b58
class Object335 : public MGScene {
public:
	u8 _pad0[0x78];
	Unk_ov127_0209d2b8 _0dc; // 0x0dc
	Unk_ov130_0212af24 _1a4[4]; // 0x1a4
	Unk_ov130_0212a410 _394; // 0x394
	Unk_ov130_0212a2e8 _3dc; // 0x3dc
	Unk_02023180 _424; // 0x424
	Mat2x2 _c18; // 0xc18
	u8 _c28[4]; // 0xc28
	u8 _pad_c2c[0x8];
	s32 _c34; // 0xc34
	s32 _c38; // 0xc38
	s32 _c3c; // 0xc3c
	s32 _c40; // 0xc40
	s32 _c44; // 0xc44
	s32 _c48; // 0xc48
	s32 _c4c; // 0xc4c
	s32 _c50; // 0xc50
	s32 _c54; // 0xc54
	s32 _c58; // 0xc58
	s32 _c5c; // 0xc5c
	s32 _c60; // 0xc60
	s32 _c64; // 0xc64
	u16 timer; // 0xc68
	s16 _c6a; // 0xc6a
	u16 _c6c; // 0xc6c
	u8 playerCount; // 0xc6e
	u8 menuState; // 0xc6f
	u8 _c70; // 0xc70
	u8 _c71; // 0xc71
	u8 _c72; // 0xc72
	u8 line; // 0xc73
	u8 winnerTies; // 0xc74
	u8 _c75; // 0xc75
	u8 _c76; // 0xc76
	u8 _c77; // 0xc77
	u8 _c78; // 0xc78
	u8 _pad_c79[0x1];
	u8 _c7a; // 0xc7a
	s8 _c7b; // 0xc7b
	u8 _c7c; // 0xc7c
	u8 _pad_c7d[0xc];
	u8 order[4]; // 0xc89
	u8 _c8d[4]; // 0xc8d
	u8 _c91[4]; // 0xc91
	u8 _c95[4]; // 0xc95
	u8 _pad_c99[0xb];

	static void *create();
	inline Object335() {};
	inline ~Object335() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();

	void func_ov130_0212af50();
	void func_ov130_0212b04c();
	void func_ov130_0212b2a8();
	s32 func_ov130_0212b374();
	void func_ov130_0212b654();
	void func_ov130_0212b818();
	void func_ov130_0212b9d4();
	void func_ov130_0212ba4c();
	void func_ov130_0212bad4();
	void func_ov130_0212bb34();
	void func_ov130_0212bbbc();
	void func_ov130_0212bc28();
};
NTR_SIZE_GUARD(Object335, 0xca4);

extern ActorProfile Object335_Profile;
