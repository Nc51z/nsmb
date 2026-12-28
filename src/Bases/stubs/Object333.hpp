#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../Minigame/MGButton.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

class Unk_ov130_02128260 : public MGButton {
public:
	s32 _40; // 0x40

	Unk_ov130_02128260();
	virtual ~Unk_ov130_02128260();
	virtual void render();

	bool func_ov130_02128134();
	void func_ov130_021281a8(s32 index);
};
NTR_SIZE_GUARD(Unk_ov130_02128260, 0x44);

// MainProfileTable slot 333  |  ov130  |  profile @ 0x02138a28
class Object333 : public MGScene {
public:
	Unk_ov130_021244b8 _064; // 0x064
	Unk_ov130_02128260 _0c4; // 0x0c4
	Unk_ov130_02128260 _108; // 0x108
	s32 _14c; // 0x14c

	static void *create();
	inline Object333() {};
	inline ~Object333() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object333, 0x150);

extern ObjectProfile Object333_Profile;
