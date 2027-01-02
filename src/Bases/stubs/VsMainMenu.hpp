#pragma once
#include "../../Scenes/Scene.hpp"
#include "../../AAA.hpp"
#include "../../Scenes/MainMenuScene.hpp"
#include "Object304.hpp"

// MainProfileTable slot 6  |  ov052  |  profile @ 0x0215bdec
class WifiConsoleSettings {
public:
	u8 _pad_000[0x1c];

	WifiConsoleSettings();
	~WifiConsoleSettings();
};

class Unk_ov052_021571dc {
public:
	u8 _pad_000[0x14];
	s32 _014; // 0x014
	s32 _018; // 0x018
	u8 _pad_01c[0x8];
	u8 _024; // 0x024
	u8 _025; // 0x025
	u8 _026; // 0x026
	u8 _pad_027[0x1];
	s32 _028; // 0x028

	void func_ov052_021571dc(u32, u32, u32);
	void func_ov052_0215727c();
	void func_ov052_02157298(u32, u32);
};

class Unk_ov052_021571fc {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0xc];
	s32 _01c; // 0x01c
	s32 _020; // 0x020
	u8 _pad_024[0x1];
	u8 _025; // 0x025
	u8 _pad_026[0x6];

	void func_ov052_021571fc();
	void func_ov052_021572b4(u32, u32);
	void func_ov052_021572f0();
	void func_ov052_021572c8(s32, s32, s32, s32);
};

class VsMainMenu : public Scene {
public:
	static void *create();
	inline VsMainMenu() {};
	inline ~VsMainMenu() {};

	Unk_ov052_0215949c _064[3];      // 0x064
	Unk_ov052_02159464_Data _0dc[2]; // 0x0dc
	u8 _pad_134[0x8];
	const void *_13c; // 0x13c
	u8 _pad_140[0x28];
	s32 _168; // 0x168
	s32 _16c; // 0x16c
	s32 _170; // 0x170
	u8 _pad_174[0x8];
	u8 _17c; // 0x17c
	u8 _pad_17d[0x1];
	u8 _17e; // 0x17e
	u8 _pad_17f[0x5];
	u8 _184[0x80];             // 0x184
	WifiConsoleSettings _204;  // 0x204
	TextLabel _220;            // 0x220
	TextLabel _2d0;            // 0x2d0

	void func_ov052_02157454(s32);

	void func_ov052_021589dc();
};

extern ActorProfile Object6_Profile;

