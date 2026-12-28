#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../Minigame/MGButton.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// Host that can be joined
class Unk_ov130_02128a94 : public MGButton {
public:
	u16 index; // 0x40
	u16 layout; // 0x42

	Unk_ov130_02128a94();
	virtual ~Unk_ov130_02128a94();
	virtual void render();

	void func_ov130_0212893c();
	void func_ov130_02128968(s32 count, s32 slot);
	void func_ov130_02128a04(s32 index);
};
NTR_SIZE_GUARD(Unk_ov130_02128a94, 0x44);

// Button that starts the game once enough players have joined
class Unk_ov130_02128cf4 : public MGButton {
public:
	s32 _40; // 0x40

	Unk_ov130_02128cf4();
	virtual ~Unk_ov130_02128cf4();
	virtual void update();
	virtual void render();

	void func_ov130_02128ab4(s32 visible);
	bool func_ov130_02128b14(s32 player);
	void func_ov130_02128c68();
};
NTR_SIZE_GUARD(Unk_ov130_02128cf4, 0x44);

// MainProfileTable slot 334  |  ov130  |  profile @ 0x02138aa4
class Object334 : public MGScene {
public:
	Unk_ov130_021244b8 _064; // 0x064
	Unk_ov130_02123df8 _0c4[4]; // 0x0c4
	Unk_ov130_02128a94 _1e4[4]; // 0x1e4
	Unk_ov130_02128cf4 _2f4; // 0x2f4
	s32 scroll; // 0x338
	u32 mode; // 0x33c
	s32 menuState; // 0x340
	s32 timer; // 0x344
	s32 _348; // 0x348
	s32 soundHandle; // 0x34c
	u16 _350; // 0x350
	u16 _352; // 0x352
	u16 _354; // 0x354
	u8 _356; // 0x356
	u8 playerCount; // 0x357
	u8 _358; // 0x358

	static void *create();
	inline Object334() {};
	inline ~Object334() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();

	void func_ov130_02128d14();
	void func_ov130_02128d38();
	void func_ov130_02128d50();
	void func_ov130_02128dc8(s32 message);
	void func_ov130_02128e30();
};
NTR_SIZE_GUARD(Object334, 0x35c);

extern ObjectProfile Object334_Profile;
