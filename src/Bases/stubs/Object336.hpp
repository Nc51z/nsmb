#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 336  |  ov130  |  profile @ 0x02138d90
class Object336 : public MGScene {
public:
	u8 _pad0[0x4];
	Unk_ov130_0213200c _068[4]; // 0x068
	Vec2_32 _0f8; // 0x0f8
	Vec2_32 _104; // 0x104
	u8 _pad1[0x414];
	Unk_ov130_0213060c _524; // 0x524
	Unk_ov130_02123c78 _74c[4]; // 0x74c
	Unk_ov130_021244b8 _88c; // 0x88c
	Unk_ov130_0212421c _8ec; // 0x8ec

	static void *create();
	inline Object336() {};
	inline ~Object336() {};

	virtual void pendingDestroy();
	virtual s32 onDestroy();
	void func_ov130_021302f8();
	void func_ov130_02130ef4();
	void func_ov130_02130fa8();
	void func_ov130_02131080();
};
NTR_SIZE_GUARD(Object336, 0x944);

extern ActorProfile Object336_Profile;

