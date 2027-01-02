#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 378  |  ov129  |  profile @ 0x0211b838
class Unk_ov129_0210f264 {
public:
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0x4];
	s32 _014; // 0x014
	s32 _018; // 0x018
	s32 _01c; // 0x01c
	u16 _020; // 0x020
	u16 _022; // 0x022
	u8 _024; // 0x024
	u8 _pad_025[0x3];

	void func_ov129_0210f4dc();

	void func_ov129_0210f438(Vec2_32 *, u32, Vec2_32 *);
};
NTR_SIZE_GUARD(Unk_ov129_0210f264, 0x28);

class Unk_ov129_0210f4e8 {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u8 _pad_010[0x4];
	s32 _014; // 0x014
	s32 _018; // 0x018
	u8 _pad_01c[0x30];
	u8 _04c; // 0x04c
	u8 _pad_04d[0x3];
	s32 _050; // 0x050
	s32 _054; // 0x054
	u32 _058; // 0x058
	s32 _05c; // 0x05c
	u8 _pad_060[0x4];
	s32 _064; // 0x064
	s32 _068; // 0x068
	s32 _06c; // 0x06c

	s32 func_ov129_0210f4e8();
	void func_ov129_0210f648();
	void func_ov129_0210fae0();
	void func_ov129_0210fbf8();
	void func_ov129_0210fb08();
	bool func_ov129_0210f834();

	void func_ov129_0210f680(Vec2_32 *);
};
NTR_SIZE_GUARD(Unk_ov129_0210f4e8, 0x70);

class Unk_ov129_021101f4 {
public:
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	s32 _008; // 0x008
	u8 _pad_00c[0x4];
	s32 _010; // 0x010
	s32 _014; // 0x014
	u8 _018; // 0x018
	u8 _pad_019[0xf];

	void func_ov129_021102e8();

	void func_ov129_021102bc(Vec2_32 *, Vec2_32 *);

	void func_ov129_021101f4();
};
NTR_SIZE_GUARD(Unk_ov129_021101f4, 0x28);

class Object378 : public Unk_ov129_020b9754 {
public:
	Unk_ov129_020c0bdc _0c0; // 0x0c0
	Unk_ov129_02110400 _1bc[4]; // 0x1bc
	Unk_ov129_021103ec _37c[64]; // 0x37c
	Unk_ov129_021103d8 _a7c[64]; // 0xa7c
	u8 _pad_147c[0x18];
	s32 _1494; // 0x1494
	u8 _pad_1498[0x4];
	Unk_ov130_02125b30 _149c; // 0x149c
	Unk_ov130_02125b30 _14d4; // 0x14d4
	s32 _150c; // 0x150c
	s32 _1510; // 0x1510
	u8 _pad_1514[0x8];
	s32 _151c; // 0x151c
	u8 _pad_1520[0x14];

	static void *create();
	inline Object378() {};
	inline ~Object378() {};
};
NTR_SIZE_GUARD(Object378, 0x1534);

extern ObjectProfile Object378_Profile;

