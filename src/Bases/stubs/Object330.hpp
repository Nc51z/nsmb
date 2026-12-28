#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../Minigame/MGButton.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

class Unk_ov130_02134650 : public MGButton {
public:
	Unk_ov130_02134650();
	virtual ~Unk_ov130_02134650();

	bool func_ov130_02134528();
	void func_ov130_02134560(s32 index);
	void func_ov130_021345b8(s32 index);
};
NTR_SIZE_GUARD(Unk_ov130_02134650, 0x40);

// MainProfileTable slot 330  |  ov130  |  profile @ 0x02138f90
class Object330 : public MGScene {
public:
	Unk_ov130_02123c78 _064[4]; // 0x064
	Unk_ov130_02134650 _1a4[2]; // 0x1a4
	s32 _224; // 0x224
	s32 _228; // 0x228
	u16 timer; // 0x22c
	u8 menuState; // 0x22e

	static void *create();
	inline Object330() {};
	inline ~Object330() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object330, 0x230);

extern ActorProfile Object330_Profile;
