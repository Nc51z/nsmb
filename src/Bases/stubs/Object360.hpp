#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../../Minigame/MGModel.hpp"

// MainProfileTable slot 360  |  ov129  |  profile @ 0x0211a01c
class Unk_ov129_020e5bb0 {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	s16 _010; // 0x010
	u8 _pad_012[0x2];
	s32 _014; // 0x014
	u8 _pad_018[0x8];
	s16 _020; // 0x020
	u8 _pad_022[0x6];
	s32 _028; // 0x028
	s32 _02c; // 0x02c
	u16 _030; // 0x030
	u8 _pad_032[0x2];
	s32 _034; // 0x034
	s32 _038; // 0x038
	s32 _03c; // 0x03c
	s32 _040; // 0x040
	u16 _044; // 0x044
	u8 _pad_046[0x2];

	void func_ov129_020e5ed0(Vec2_32 *, u32, u32);
	void func_ov129_020e6040(Vec2_32 *, u32, u32);
	void func_ov129_020e5d50(const Vec2_32 &, s16);
	void func_ov129_020e61cc(Vec2_32 *, u32, u32);
};

class Object360 : public Unk_ov129_020ba238 {
public:
	u32 _f04[2]; // 0xf04
	Unk_ov129_020bf818 _f0c[4]; // 0xf0c
	Unk_ov127_020a3280 _136c[6]; // 0x136c
	Unk_ov129_020e7228 _1b64[16]; // 0x1b64
	Unk_ov129_020e71f0 _1ea4[8]; // 0x1ea4
	Unk_ov129_020e71b8 _2044[8]; // 0x2044
	Unk_ov129_020e717c _21e4[8]; // 0x21e4
	u8 _pad0[0x430];
	Unk_ov129_020c0bdc _2854; // 0x2854
	u8 _pad1[0x40];
	Unk_ov130_02125664 _2990; // 0x2990
	u32 _2a20[5]; // 0x2a20

	static void *create();
	inline Object360() {};
	inline ~Object360() {};

	void func_ov129_020e6510();
};
NTR_SIZE_GUARD(Object360, 0x2a34);

extern ObjectProfile Object360_Profile;

