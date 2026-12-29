#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "../Bases/UnkTypes.hpp"
#include "MainMenuScene.hpp"
#include "../Bases/stubs/Object305.hpp"
#include "../Bases/stubs/Object306.hpp"
#include "../Bases/stubs/Object307.hpp"
#include "../Bases/stubs/Object308.hpp"
#include "../Bases/stubs/Object309.hpp"
#include "../Bases/stubs/Object310.hpp"
#include "../Bases/stubs/Object311.hpp"
#include "../Bases/stubs/Object312.hpp"
#include "../Bases/stubs/Object313.hpp"

class Unk_ov009_020cd138 {
public:
	Logo _000[3]; // 0x000
	s32 _078; // 0x078, set once the logo is shown

	void func_ov009_020cd014();
	void func_ov009_020cd138();
	void func_ov009_020cd170();
	void func_ov009_020cd1f8();
	void func_ov009_020cd1c0();
};

class Unk_ov009_020ce6c4 {
public:
	u8 _pad_000[0x168];
};

class Unk_ov009_020cea8c {
public:
	u8 _pad_000[0x71];
	u8 _071; // 0x071
	u8 _pad_072[0x26];
	s32 _098; // 0x098
	s32 _09c; // 0x09c
};


// Per-line scroll of the title screen background
class RasterScroll {
public:
	s32 _00;    // 0 off, 1 or 2: buffer shown
	u16 *_04[2]; // 0x004
	u8 *_0c;    // tiles of the animated background
	s32 _10;
	s32 _14;
	s32 _18;    // frame counter
	s32 _1c;    // animation frame

	void func_ov009_020ce048();
	void func_ov009_020ce0f0();
	void func_ov009_020ce1e0();
	void func_ov009_020ce264();
	void func_ov009_020ce294();
	void func_ov009_020ce2f8();
};
NTR_SIZE_GUARD(RasterScroll, 0x20);
