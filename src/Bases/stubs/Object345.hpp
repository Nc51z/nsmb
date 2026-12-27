#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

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

	virtual bool onUpdate_1();
	virtual bool onUpdate_defeated();
	virtual bool onUpdate_6();
	virtual void pendingDestroy();
	virtual void postDestroy(u32);
	void func_ov128_020bb07c();
	void func_ov128_020bb314();
	bool func_ov128_020ba334(u32);
	void func_ov128_020ba0f0(u32);

	void func_ov128_020bcc34();
	bool func_ov128_020bcc10();

	void func_ov128_020bafe4(u32, u32, u32);
};
NTR_SIZE_GUARD(Object345, 0x3700);

extern ObjectProfile Object345_Profile;

