#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

class StageLayoutBase : public Object {
	public:
	StageLayoutBase();
	~StageLayoutBase();
};

// MainProfileTable slot 303  |  ov000  |  profile @ 0x020c9388
struct StageLayout_5d0 {
	s32 _00; // 0x00
	u8 _pad_04[0x4];
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	u8 _pad_14[0x12];
	u16 _26; // 0x26
	u8 _pad_28[0x3];
	u8 _2b; // 0x2b
	u8 _pad_2c[0x10];
};
NTR_SIZE_GUARD(StageLayout_5d0, 0x3c);

struct StageLayout_638 {
	u16 _00; // 0x00
	u16 _02; // 0x02
	s32 _04; // 0x04
	u16 _08; // 0x08
	u16 _0a; // 0x0a
	u16 _0c; // 0x0c
	u8 _pad_0e[0x2];
};
NTR_SIZE_GUARD(StageLayout_638, 0x10);

struct StageLayout_658 {
	u16 _00; // 0x00
	u16 _02; // 0x02
	s32 _04; // 0x04
	u16 _08; // 0x08
	u16 _0a; // 0x0a
	u16 _0c; // 0x0c
	u8 _pad_0e[0x2];
};
NTR_SIZE_GUARD(StageLayout_658, 0x10);

class StageLayout : public StageLayoutBase {
public:
	u8 _pad_05c[0x482];
	u16 _4de; // 0x4de
	u16 _4e0; // 0x4e0
	u8 _pad_4e2[0x82];
	s32 _564[6]; // 0x564
	u8 _pad_57c[0x30];
	s32 _5ac[9]; // 0x5ac
	StageLayout_5d0 _5d0[1]; // 0x5d0
	u8 _pad_60c[0x2c];
	StageLayout_638 _638[2]; // 0x638
	StageLayout_658 _658[6]; // 0x658
	u8 _pad_6b8[0x7164];
	s32 _781c[194]; // 0x781c
	u8 _pad_7b24[0x2e2c];
	
	static void *create();
	inline StageLayout() {};
	inline ~StageLayout() {};

	s32 func_ov000_020afc58(u32);
	s32 func_ov000_020afc9c(u32, u32);
	s32 func_ov000_020b05c4();
	s32 func_ov000_020b0600();
	void func_ov000_020b163c(u32);
	s32 func_ov000_020b5ac8(u32);
	void func_ov000_020b7264();
	bool func_ov000_020bb430();
	void func_ov000_020bb460();
	void func_ov000_020af0cc(u32);
	void func_ov000_020aef4c(u32);

	void func_ov000_020b0a38(u32);
	s32 func_ov000_020ae50c(s32 value, s32 step);
};

extern ActorProfile StageLayout_Profile;

