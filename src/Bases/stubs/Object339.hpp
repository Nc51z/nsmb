#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../Minigame/ov127_020a8774.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// Holds the sub screen palettes while the pause menu is open
class Unk_ov126_0209a850 : public Unk_0203d088 {
public:
	u16 palette[0x200]; // 0x004
	BGControl _404; // 0x404
	void *file; // 0x408
	s32 state; // 0x40c
	s32 _410; // 0x410

	Unk_ov126_0209a850();
	~Unk_ov126_0209a850();

	virtual bool virt_08();
	virtual bool virt_0c();

	void func_ov126_020996c8(s32 state);
	void func_ov126_02099700();
	void func_ov126_02099730();
	void func_ov126_02099770();
	void func_ov126_02099794();
};
NTR_SIZE_GUARD(Unk_ov126_0209a850, 0x414);

class Unk_ov126_02098854 {
public:
	Vec2_32 position; // 0x00
	Vec2_32 target; // 0x0c
	s32 speed; // 0x18
	s32 _1c; // 0x1c
	s32 _20; // 0x20

	Unk_ov126_02098854();
	~Unk_ov126_02098854();

	void func_ov126_02098854(bool selected);
	void func_ov126_02098904();
	void func_ov126_02098944(s32 index, bool slideIn);
};
NTR_SIZE_GUARD(Unk_ov126_02098854, 0x24);

// The menu with its own sub screen backgrounds
class Unk_ov126_0209a868 : public MGMenu {
public:
	s32 _210; // 0x210
	s32 _214; // 0x214
	s32 _218; // 0x218
	s32 _21c; // 0x21c
	s32 _220; // 0x220
	s32 _224; // 0x224
	s32 _228; // 0x228
	s32 _22c; // 0x22c
	s32 _230; // 0x230
	s32 _234; // 0x234
	s16 _238; // 0x238

	Unk_ov126_0209a868();
	virtual ~Unk_ov126_0209a868();
	virtual void virt_02();
	virtual bool virt_03(s32 arg0);
	virtual void virt_04(s32 arg0);
	virtual void virt_05(s32 arg0);
	virtual void virt_06();
	virtual void virt_07();
};
NTR_SIZE_GUARD(Unk_ov126_0209a868, 0x23c);

class Unk_ov126_0209a894 : public Unk_ov126_0209a868 {
public:
	virtual void virt_02();
	virtual bool virt_03(s32 arg0);
};

// MainProfileTable slot 339  |  ov126  |  profile @ 0x0209a840
class Object339 : public MGScene {
public:
	s32 menuState; // 0x064
	Unk_ov126_02098854 _068[4]; // 0x068
	Vec2_32 scroll; // 0x0f8
	Vec2_32 scrollTarget; // 0x104
	s32 _110; // 0x110
	s32 _114; // 0x114
	s32 _118; // 0x118
	s32 _11c; // 0x11c
	s32 _120; // 0x120
	u8 _124; // 0x124
	u8 _pad_125[0x3];
	Unk_ov126_0209a894 _128; // 0x128
	u8 _364; // 0x364
	u8 _pad_365[0x3];
	s32 _368; // 0x368
	s32 _36c; // 0x36c
	Unk_ov130_021244b8 _370; // 0x370
	Unk_ov130_0212421c _3d0; // 0x3d0

	static void *create();
	Object339();
	inline ~Object339() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual void pendingDestroy();

	static void func_ov126_02098e60();
	void func_ov126_02098e64();
	s32 func_ov126_02098da8();
	void func_ov126_02098ea8();
	void func_ov126_02099184();
	void func_ov126_02099374();
	void func_ov126_02099394();
	void func_ov126_02099484();
	void func_ov126_02099488(s32 arg0);
	void func_ov126_02099500();
	void func_ov126_02099510(u32);
	void func_ov126_02099bd0(s32 arg0);
	void func_ov126_02099cbc();
	void func_ov126_02099d1c();
};
NTR_SIZE_GUARD(Object339, 0x424);

extern ActorProfile Object339_Profile;
