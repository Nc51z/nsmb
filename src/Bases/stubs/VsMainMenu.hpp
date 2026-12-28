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
	u8 _pad_000[0x2c];
};

class Unk_ov052_021571fc {
public:
	u8 _pad_000[0x2c];
};

class VsMainMenu : public Scene {
public:
	static void *create();
	inline VsMainMenu() {};
	inline ~VsMainMenu() {};

	void func_ov052_021589dc();
};

extern ActorProfile Object6_Profile;

