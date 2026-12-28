#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
class Unk_ov010_020cc2e0 {
public:
	typedef bool (Unk_ov010_020cc2e0::*StateTest)();
	u8 _pad_000[0x470];
	StateTest _470; // 0x470
	u8 _pad_478[0xc];
	s16 _484; // 0x484
	u8 _pad_486[0x4];
	u8 _48a; // 0x48a
	u8 _pad_48b[0x1];

	void func_ov010_020cca2c();
	void func_ov010_020cc6b0();
	bool func_ov010_020cc664();
};

class Unk_ov010_020cd400 {
public:
	typedef void (Unk_ov010_020cd400::*StateFunc)();
	u8 _pad_000[0xa0];
	s32 _0a0; // 0x0a0
	u16 _0a4; // 0x0a4
	u8 _0a6; // 0x0a6
	u8 _pad_0a7[0x9];
	s32 _0b0; // 0x0b0
	u8 _pad_0b4[0x4];
	StateFunc _0b8; // 0x0b8
	s32 _0c0; // 0x0c0
	s32 _0c4; // 0x0c4
	s32 _0c8; // 0x0c8
	s32 _0cc; // 0x0cc
	s32 _0d0; // 0x0d0
	s32 _0d4; // 0x0d4
	s32 _0d8; // 0x0d8
	u16 _0dc; // 0x0dc
	s16 _0de; // 0x0de
	u16 _0e0; // 0x0e0
	u16 _0e2; // 0x0e2
	u16 _0e4; // 0x0e4
	u16 _0e6; // 0x0e6
	u8 _0e8; // 0x0e8
	u8 _0e9; // 0x0e9
	u8 _0ea; // 0x0ea
	u8 _pad_0eb[0x1];

	void func_ov010_020cd7e0();
	void func_ov010_020cd95c();
	void func_ov010_020cda10();
	void func_ov010_020cd420();
	bool func_ov010_020cdaa0();
	void func_ov010_020cda1c(u32, u32);
	bool func_ov010_020cdad0();
	void func_ov010_020cdb04();
};

