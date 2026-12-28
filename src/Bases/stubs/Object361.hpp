#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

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

class Object361 : public Unk_ov129_020ba238 {
public:
	u8 _pad0[0x30];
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
	inline ~Object361() {};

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
};
NTR_SIZE_GUARD(Object361, 0xc54c);

extern ObjectProfile Object361_Profile;

