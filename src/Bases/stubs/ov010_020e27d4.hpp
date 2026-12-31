#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../Player/BlendColor.hpp"
#include "../Player/SpinClass.hpp"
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

struct Unk_ov010_020e415c_b4 {
	u8 _pad_00[0x1];
	u8 _01; // 0x01
	u8 _pad_02[0x6];
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	u8 _pad_14[0x4];
	s32 _18; // 0x18
	s32 _1c; // 0x1c
	s32 _20; // 0x20
};
NTR_SIZE_GUARD(Unk_ov010_020e415c_b4, 0x24);

class Unk_ov010_020e415c {
public:
	u8 _pad_000[0x30];
	s32 _030; // 0x030
	s32 _034; // 0x034
	s32 _038; // 0x038
	u8 _pad_03c[0x4];
	s32 _040; // 0x040
	s32 _044; // 0x044
	s32 _048; // 0x048
	u8 _pad_04c[0x8];
	s32 _054; // 0x054
	u8 _pad_058[0x20];
	s32 _078; // 0x078
	u8 _pad_07c[0x24];
	s16 _0a0; // 0x0a0
	s16 _0a2; // 0x0a2
	s16 _0a4; // 0x0a4
	u16 _0a6; // 0x0a6
	u8 _pad_0a8[0x2];
	s8 _0aa; // 0x0aa
	u8 _0ab; // 0x0ab
	s8 _0ac; // 0x0ac
	s8 _0ad; // 0x0ad
	u8 _0ae; // 0x0ae
	u8 _pad_0af[0x5];
	Unk_ov010_020e415c_b4 _0b4[4]; // 0x0b4
	u8 _pad_144[0x90];

	void func_ov010_020e4a6c();
	void func_ov010_020e4dcc();
	void func_ov010_020e4eb8();
	void func_ov010_020e553c();
	void func_ov010_020e58fc();
	void func_ov010_020e59ec();
	void func_ov010_020e5920(const Vec3_32 &);
	void func_ov010_020e5940();
};
NTR_SIZE_GUARD(Unk_ov010_020e415c, 0x1d4);

class Unk_ov010_020e69f4 {
public:
	u8 _pad_000[0x44];
	s32 _044; // 0x044
	u8 _pad_048[0x28];
	s32 _070; // 0x070
	s32 _074; // 0x074
	u8 _pad_078[0x39];
	s8 _0b1; // 0x0b1
	u8 _pad_0b2[0x2];

	void func_ov010_020e69f4();
	void func_ov010_020e6f0c();
	void func_ov010_020e6f30();
	bool func_ov010_020e7864();
	bool func_ov010_020e7ccc();
	bool func_ov010_020e8100();
	bool func_ov010_020e8904();
	bool func_ov010_020e8dc8();
};


class Unk_ov010_02126764 {
public:
	virtual ~Unk_ov010_02126764();
};

class Unk_ov010_02126a84 {
public:
	Unk_ov010_02126a84();
	virtual ~Unk_ov010_02126a84();
};

class Unk_ov010_02126aac : public Unk_ov010_02126a84 {
public:
	Model model; // 0x04

	Unk_ov010_02126aac();
};

class Unk_ov010_02126ad4 : public Unk_ov010_02126a84 {
public:
	Model model; // 0x04

	Unk_ov010_02126ad4();
};

class Unk_ov010_02126afc : public Unk_ov010_02126a84 {
public:
	Model model; // 0x04

	Unk_ov010_02126afc();
};

class Unk_ov010_02126b24 : public Unk_ov010_02126a84 {
public:
	Model model; // 0x04

	Unk_ov010_02126b24();
};

class Unk_ov010_02126b4c : public Unk_ov010_02126a84 {
public:
	Model model; // 0x04

	Unk_ov010_02126b4c();
};

struct Unk_ov010_020e64dc {
	u32 _00; // 0x00
	Vec3_32 _04; // 0x04
	Vec3_32 _14; // 0x14

	Unk_ov010_020e64dc();
	~Unk_ov010_020e64dc();
};
