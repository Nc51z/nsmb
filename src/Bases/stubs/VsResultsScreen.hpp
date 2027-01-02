#pragma once
#include "../../Scenes/Scene.hpp"
#include "../../AAA.hpp"
#include "../../Scenes/MainMenuScene.hpp"

// MainProfileTable slot 10  |  ov052  |  profile @ 0x0215bb9c
class VsResultsScreen : public Scene {
public:
	typedef void (VsResultsScreen::*Func)();

	Func _064; // 0x064
	s32 _06c;  // 0x06c
	u8 _070;   // 0x070
	u8 _071;   // 0x071
	u8 _072;   // 0x072
	u8 _pad_073[0xd];
	Vec2_32 _080[2]; // 0x080
	s16 _098;        // 0x098
	TextLabel _09c;  // 0x09c
	static void *create();
	VsResultsScreen();
	virtual ~VsResultsScreen();

	void func_ov052_02155f88(u32, u32);
	void func_ov052_02155f94(u32, u32);
	void func_ov052_02155fa0(u32, u32);
	void func_ov052_02156344(u32, u32);
	void func_ov052_02156350();
	void func_ov052_02156768();
	void func_ov052_021568d4();
	bool func_ov052_02155fac(u32, u32);
	void func_ov052_02155d64();
	void func_ov052_02155db4();
	void func_ov052_021564f8();
	void func_ov052_02156540();
	void func_ov052_021566ec();
};

extern ObjectProfile Object10_Profile;

