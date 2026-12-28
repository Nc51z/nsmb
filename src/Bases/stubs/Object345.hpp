#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../../Minigame/MGActor.hpp"
#include "../../Minigame/MGButton.hpp"

// Icon that flies between the time counter and the middle of the screen
class Unk_ov128_020bfee8 {
public:
	typedef void (Unk_ov128_020bfee8::*State)();

	State update; // 0x00
	Vec2_32 position; // 0x08
	Vec2_32 target; // 0x14
	Vec2_32 speed; // 0x20
	s16 timer; // 0x2c
	u8 visible; // 0x2e

	void func_ov128_020be278();
	void func_ov128_020be344(const Vec2_32 &start);
	void func_ov128_020be3fc();
	void func_ov128_020be488();
	void func_ov128_020be520();
	void func_ov128_020be5b4();
	void func_ov128_020be630();
	void func_ov128_020be708();
	void func_ov128_020be79c();
	void func_ov128_020be818();
	void func_ov128_020be8c0(const Vec2_32 &destination);
	void func_ov128_020be9a8();
	void func_ov128_020be9b4();
	void func_ov128_020bea44();
	void func_ov128_020bea70();
	void func_ov128_020beaac();
	void func_ov128_020beae0();

	inline void launch(s32 speed);
	inline void move();
	inline bool hasArrived();
	inline void bounce();
};
NTR_SIZE_GUARD(Unk_ov128_020bfee8, 0x30);

// MainProfileTable slot 345  |  ov128  |  profile @ 0x020feb50
class Object345 : public Unk_ov128_020bb3b4 {
public:
	Vec2_32 _2520[4]; // 0x2520
	u8 _pad0[0x58];
	Vec2_32 _25a8; // 0x25a8
	Vec2_32 _25b4; // 0x25b4
	Vec2_32 _25c0; // 0x25c0
	Vec2_32 _25cc; // 0x25cc
	Vec2_32 _25d8; // 0x25d8
	u8 _pad_25e4[0xc];
	s32 _25f0; // 0x25f0
	s32 _25f4; // 0x25f4
	u8 _pad_25f8[0x10];
	Vec2_32 _2608[4]; // 0x2608
	Vec2_32 _2638[4]; // 0x2638
	u8 _pad2[0x4];
	Unk_ov128_020c8318 _266c[128]; // 0x266c
	u8 _pad3[0x94];

	static void *create();
	inline Object345() {};
	inline ~Object345() {};

	void postDestroy(u32 reason);
};
NTR_SIZE_GUARD(Object345, 0x3700);

extern ObjectProfile Object345_Profile;

