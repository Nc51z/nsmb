#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
class Unk_ov010_020e2a10 {
public:
	u8 _pad_000[0x34];
	s32 _034; // 0x034
	u8 _pad_038[0x38];
	s32 _070; // 0x070
	s32 _074; // 0x074
	u8 _pad_078[0x9];
	u8 _081; // 0x081
	u8 _pad_082[0x2];
	u8 _084; // 0x084
	u8 _pad_085[0x23];

	void func_ov010_020e2a10();
	void func_ov010_020e3b98(Vec2_32 *);
	void func_ov010_020e3bc4();
	bool func_ov010_020e39dc();
	bool func_ov010_020e3488();
};

