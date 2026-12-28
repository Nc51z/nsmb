#pragma once
#include "../../Scenes/Scene.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 10  |  ov052  |  profile @ 0x0215bb9c
class VsResultsScreen : public Scene {
public:
	u8 _pad_064[0xc];
	u8 _070; // 0x070
	u8 _pad_071[0x27];
	s16 _098; // 0x098
	u8 _pad_09a[0xb2];
	static void *create();
	VsResultsScreen();
	inline ~VsResultsScreen() {};

	void func_ov052_02155f88(u32, u32);
	void func_ov052_02155f94(u32, u32);
	void func_ov052_02155fa0(u32, u32);
	void func_ov052_02156344(u32, u32);
	void func_ov052_02156350();
	void func_ov052_02156768();
	void func_ov052_021568d4();
	bool func_ov052_02155fac(u32, u32);
};

extern ObjectProfile Object10_Profile;

