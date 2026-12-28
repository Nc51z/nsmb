#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../Minigame/MGButton.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 332  |  ov130  |  profile @ 0x02138ce4
class Object332 : public MGScene {
public:
	Unk_ov130_02123c78 _064[4]; // 0x064
	s32 soundHandle; // 0x1a4
	s32 _1a8; // 0x1a8
	s32 _1ac; // 0x1ac
	s32 timer; // 0x1b0
	s32 _1b4; // 0x1b4
	s32 _1b8; // 0x1b8
	s32 _1bc; // 0x1bc
	s32 _1c0; // 0x1c0
	u8 _1c4; // 0x1c4
	u8 menuState; // 0x1c5
	u8 _1c6; // 0x1c6
	u8 _pad_1c7[0x1];
	u8 _1c8; // 0x1c8
	u8 _1c9; // 0x1c9
	u8 _1ca; // 0x1ca
	u8 _1cb; // 0x1cb
	u8 _1cc; // 0x1cc
	u8 category; // 0x1cd

	static void *create();
	inline Object332() {};
	inline ~Object332() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();

	void func_ov130_0212eb9c(u32 arg0);
	void func_ov130_0212ec6c();
	void func_ov130_0212ee64();
	void func_ov130_0212ef1c();
	void func_ov130_0212ef6c();
	void func_ov130_0212ef70(s32 arg0);
	void func_ov130_0212efe4();
	void func_ov130_0212f094();
};
NTR_SIZE_GUARD(Object332, 0x1d0);

extern ObjectProfile Object332_Profile;
