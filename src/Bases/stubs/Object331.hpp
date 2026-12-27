#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../Minigame/MGButton.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

class Unk_ov130_0212da98 : public MGMenu {
public:
	s16 _210; // 0x210

	Unk_ov130_0212da98();
	virtual ~Unk_ov130_0212da98();
	virtual void virt_02();
	virtual bool virt_03(s32 arg0);
	virtual void virt_04(s32 arg0);
	virtual void virt_05(s32 arg0);
	virtual void virt_06();
	virtual void virt_07();
};
NTR_SIZE_GUARD(Unk_ov130_0212da98, 0x214);

// Menu entry that slides in from the left
class Unk_ov130_0212de7c : public MGButton {
public:
	Vec2_32 _40; // 0x40
	s32 index; // 0x4c

	Unk_ov130_0212de7c();
	virtual ~Unk_ov130_0212de7c();
	virtual void render();

	bool func_ov130_0212dc3c();
	bool func_ov130_0212dd28();
	void func_ov130_0212dd54();
	void func_ov130_0212ddb4(s32 index);
};
NTR_SIZE_GUARD(Unk_ov130_0212de7c, 0x50);

// Arrow that changes the setting
class Unk_ov130_0212dc10 : public MGButton {
public:
	Vec2_32 _40; // 0x40
	s32 index; // 0x4c

	Unk_ov130_0212dc10();
	virtual ~Unk_ov130_0212dc10();
	virtual void render();

	void func_ov130_0212daf8();
	void func_ov130_0212db58(s32 index);
};
NTR_SIZE_GUARD(Unk_ov130_0212dc10, 0x50);

// MainProfileTable slot 331  |  ov130  |  profile @ 0x02138c20
class Object331 : public MGScene {
public:
	Unk_ov130_0212da98 _064; // 0x064
	Unk_ov130_02123c78 _278[4]; // 0x278
	Unk_ov130_0212de7c _3b8[5]; // 0x3b8
	Unk_ov130_0212dc10 _548; // 0x548
	Unk_ov130_0212dc10 _598; // 0x598
	Unk_ov130_021244b8 _5e8; // 0x5e8
	Unk_ov130_0212421c _648; // 0x648
	u16 _69c; // 0x69c
	u16 timer; // 0x69e
	u8 menuState; // 0x6a0
	u8 _6a1; // 0x6a1
	u8 _6a2; // 0x6a2

	static void *create();
	inline Object331() {};
	inline ~Object331() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object331, 0x6a4);

extern ObjectProfile Object331_Profile;
