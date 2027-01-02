#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../StageActor.hpp"
#include "../../graphics/3d/texture.hpp"
class Unk_ov010_020f8e78 {
public:
	u8 _pad_000[0x48];
	s32 _048[10]; // 0x048
	s32 _070[2]; // 0x070
	s32 _078[2]; // 0x078
	s32 _080[2]; // 0x080
	s32 _088[2]; // 0x088
	s32 _090; // 0x090
	s32 _094; // 0x094
	s32 _098; // 0x098
	s32 _09c; // 0x09c
	s32 _0a0; // 0x0a0
	s32 _0a4; // 0x0a4
	s16 _0a8; // 0x0a8
	s16 _0aa; // 0x0aa
	s16 _0ac; // 0x0ac
	s16 _0ae; // 0x0ae
	s16 _0b0; // 0x0b0
	s16 _0b2; // 0x0b2
	s32 _0b4; // 0x0b4
	s32 _0b8; // 0x0b8
	s32 _0bc; // 0x0bc
	s32 _0c0; // 0x0c0
	u8 _0c4; // 0x0c4
	u8 _0c5; // 0x0c5
	u8 _0c6; // 0x0c6
	u8 _pad_0c7[0x1];

	void func_ov010_020f9588(u32, u32);
	void func_ov010_020f9508(u32, u32);
	bool func_ov010_020f95ac();
};

class Unk_ov010_020f9a44 {
public:
	StageActor *_000; // 0x000
	u8 _pad_004[0x10];
	s32 _014; // 0x014
	u8 _pad_018[0x2];
	u8 _01a; // 0x01a
	u8 _pad_01b[0x5];
};

class Unk_ov010_020f9fdc {
public:
	u8 _pad_000[0x20];
	u16 _020; // 0x020
	u8 _pad_022[0x2];
	s16 _024; // 0x024
	u8 _pad_026[0x4];
	u16 _02a; // 0x02a
	u8 _pad_02c[0x2];
	u8 _02e; // 0x02e
	u8 _pad_02f[0x1];

	void func_ov010_020fa2c0();
};

