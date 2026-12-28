#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 336  |  ov130  |  profile @ 0x02138d90
class Object336 : public MGScene {
public:
	s32 menuState; // 0x064
	Unk_ov130_0213200c _068[4]; // 0x068
	Vec2_32 scroll; // 0x0f8
	Vec2_32 scrollTarget; // 0x104
	s32 _110; // 0x110
	s32 _114; // 0x114
	u16 palette[0x200]; // 0x118
	s32 _518; // 0x518
	s32 _51c; // 0x51c
	u8 _520; // 0x520
	u8 _pad_521[0x3];
	Unk_ov130_0213060c _524; // 0x524
	u8 _744; // 0x744
	u8 _745; // 0x745
	u8 _746; // 0x746
	s32 _748; // 0x748
	Unk_ov130_02123c78 _74c[4]; // 0x74c
	Unk_ov130_021244b8 _88c; // 0x88c
	Unk_ov130_0212421c _8ec; // 0x8ec
	u8 _940; // 0x940

	static void *create();
	inline Object336() {};
	inline ~Object336() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual void pendingDestroy();

	void func_ov130_0213062c();
	void func_ov130_02130680();
	void func_ov130_02130990();
	void func_ov130_02130ca8();
	void func_ov130_02130d30();
	void func_ov130_02130d64();
	void func_ov130_02130d94();
	void func_ov130_02130dd4();
	void func_ov130_02130e00();
	void func_ov130_02130ef4();
	void func_ov130_02130ef8(s32 arg0);
	void func_ov130_02130fa8();
	void func_ov130_02130fc0();
	void func_ov130_02131080();
	void func_ov130_02131538(s32 arg0);
	void func_ov130_02131614();
	void func_ov130_02131674();
};
NTR_SIZE_GUARD(Object336, 0x944);

extern ActorProfile Object336_Profile;

