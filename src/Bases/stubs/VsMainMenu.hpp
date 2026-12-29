#pragma once
#include "../../Scenes/Scene.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 6  |  ov052  |  profile @ 0x0215bdec
class Unk_ov052_02157190 {
public:
	u8 _pad_000[0x14];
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
};

class VsMainMenu : public Scene {
public:
	static void *create();
	inline VsMainMenu() {};
	inline ~VsMainMenu() {};

	void func_ov052_021589dc();
};

extern ActorProfile Object6_Profile;

