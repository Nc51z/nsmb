#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../../Minigame/MGModel.hpp"

// MainProfileTable slot 361  |  ov129  |  profile @ 0x0211b510
struct Object361_be44 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	u16 _14; // 0x14
	u16 _16; // 0x16
	u16 _18; // 0x18
	u8 _1a; // 0x1a
	u8 _1b; // 0x1b
	u8 _1c; // 0x1c
	u8 _1d; // 0x1d
	u8 _1e; // 0x1e
	u8 _1f; // 0x1f
	u8 _20; // 0x20
	u8 _pad_21[0x3];
};
NTR_SIZE_GUARD(Object361_be44, 0x24);

class Unk_ov129_02106044 {
public:
	u8 _pad_000[0x17c];
};

class Unk_ov129_021065fc {
public:
	u8 _pad_000[0x14];
	s32 _014; // 0x014
	s32 _018; // 0x018
	u8 _pad_01c[0x4];
	s32 _020; // 0x020
	s32 _024; // 0x024
	u8 _pad_028[0x3c];
	s16 _064; // 0x064
	s16 _066; // 0x066
	s16 _068; // 0x068
	u8 _pad_06a[0x6];
	u16 _070; // 0x070
	u16 _072; // 0x072
	u16 _074; // 0x074
	u8 _pad_076[0x10a];

	void func_ov129_02107674();
};

class Unk_ov129_021078c0 {
public:
	u32 _004; // 0x004
	u32 _008; // 0x008
	u8 _pad_00c[0x4];
	Vec2_32 _010;    // 0x010
	Vec2_32 _01c;    // 0x01c
	Vec2_32 _028;    // 0x028
	Vec2_32 _034;    // 0x034
	u8 _pad_040[0x8];
	Vec2_32 _048;    // 0x048
	Vec2_32 _054;    // 0x054
	Vec3_16 _060;    // 0x060
	Vec3_16 _06c;    // 0x06c
	u8 _pad_078[0x4];
	Vec2_32 _07c;    // 0x07c
	Unk_ov130_02125664 _088; // 0x088
	u8 _pad_118[0x63];
	u8 _17b; // 0x17b

	Unk_ov129_021078c0(u32 arg0, u32 arg1);
	virtual ~Unk_ov129_021078c0();
};

class Object361 : public Unk_ov129_020ba238 {
public:
	typedef void (Object361::*StateFunc1)(u32);
	typedef bool (Object361::*StateTest1)(u32);
	u8 _pad0[0x38];
	Vec2_32 _f3c[4]; // 0xf3c
	u8 _pad_f6c[0x98];
	s32 _1004[4]; // 0x1004
	u8 _pad_1014[0x6130];
	Vec2_32 _7144[128]; // 0x7144
	Unk_ov010_02125b30 _7744[128]; // 0x7744
	u8 _pad2[0x500];
	Vec2_32 _9844[128]; // 0x9844
	u8 _pad_9e44[0x2000];
	Object361_be44 _be44[50]; // 0xbe44

	static void *create();
	Object361();
	virtual ~Object361();

	bool func_ov129_02105ae0();
	void func_ov129_02105b84();
	void func_ov129_02103550();
	bool func_ov129_0210411c();

	s32 func_ov129_02104f04(u32);
	void func_ov129_02107b3c(u32);
	void func_ov129_02108098(u32);

	void func_ov129_02107930();

	void func_ov129_021079dc(u32);
	void func_ov129_02107a70(u32);
	void func_ov129_02107bd0(u32);
	void func_ov129_02107cc8(u32);
	void func_ov129_02107dfc(u32);
	void func_ov129_02108150(u32);
	void func_ov129_02108258(u32);

	void func_ov129_02108008(u32, u32);
	void func_ov129_02108468(u32);
	void func_ov129_0210851c(u32, u32);
};
NTR_SIZE_GUARD(Object361, 0xc54c);

extern ObjectProfile Object361_Profile;

