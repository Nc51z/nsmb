#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../Minigame/MGButton.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

class Unk_ov130_021276fc : public MGButton {
public:
	s32 _40; // 0x40: first sprite of the button

	Unk_ov130_021276fc();
	virtual ~Unk_ov130_021276fc();
	virtual void render();

	bool func_ov130_021275d8();
	void func_ov130_0212764c(s32 index);
};
NTR_SIZE_GUARD(Unk_ov130_021276fc, 0x44);

// Title of the menu, with an arrow bouncing on each side
class Unk_ov130_021275b8 : public MGButton {
public:
	s32 timer; // 0x40
	s32 reversed; // 0x44
	s32 visible; // 0x48
	s32 offset; // 0x4c

	Unk_ov130_021275b8();
	virtual ~Unk_ov130_021275b8();
	virtual void render();

	void func_ov130_0212752c();
};
NTR_SIZE_GUARD(Unk_ov130_021275b8, 0x50);

// MainProfileTable slot 328  |  ov130  |  profile @ 0x021388c4
class Object328 : public MGScene {
public:
	Unk_ov130_021244b8 _064; // 0x064
	Unk_ov130_021276fc _0c4; // 0x0c4
	Unk_ov130_021276fc _108; // 0x108
	Unk_ov130_021275b8 _14c; // 0x14c
	u8 step; // 0x19c

	static void *create();
	inline Object328() {};
	inline ~Object328() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object328, 0x1a0);

extern ActorProfile Object328_Profile;

