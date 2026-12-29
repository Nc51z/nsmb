#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "../Bases/UnkTypes.hpp"
#include "MGSprite.hpp"
#include "MGFile.hpp"
#include "MGModel.hpp"

// Shadow volume with a few more fields
class Unk_ov127_020b1b0c : public Unk_ov130_02124c98 {
public:
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _14; // 0x14
};
NTR_SIZE_GUARD(Unk_ov127_020b1b0c, 0x18);

class Unk_ov127_0209dba8 {
public:
	MGFileB _000; // 0x000
	MGFileB _008; // 0x008
	MGFileA _010; // 0x010
	MGFileA _018; // 0x018
	Unk_ov130_0212514c _020; // 0x020
	Unk_ov127_020b1b0c _0ec; // 0x0ec
	Vec3_32 _104; // 0x104
	Vec3_32 _114; // 0x114
	Vec3_32 _124; // 0x124
	u8 _pad_134[0x4];
	s32 _138; // 0x138
	Vec3_16 _13c; // 0x13c
	u8 _pad_148[0x2];
	u16 _14a; // 0x14a
	u8 _pad_14c[0x4];
	s32 _150; // 0x150

	Unk_ov127_0209dba8();
	~Unk_ov127_0209dba8();
};
NTR_SIZE_GUARD(Unk_ov127_0209dba8, 0x154);

// Shared minigame code
class Unk_ov127_0209d2d0 {
public:
	u8 _pad_000[0x154];
};

class Unk_ov127_0209db20 {
public:
	u8 _pad_000[0x154];
};

class Unk_ov127_0209f188 {
public:
	Vec3_32 _00; // 0x00
	Vec3_32 _10; // 0x10
	Vec3_32 _20; // 0x20
	Vec3_32 _30; // 0x30
	u8 _pad_40[0x10];
	s32 _50; // 0x50
	Unk_ov130_02125664 _54; // 0x54
	u8 _pad_e4[0x4];

	Unk_ov127_0209f188();
	~Unk_ov127_0209f188();
	void func_ov127_0209f518(void *bmd);
};
NTR_SIZE_GUARD(Unk_ov127_0209f188, 0xe8);

class Unk_ov127_0209f3e8 {
public:
	u8 _pad_000[0xe8];
};

class Unk_ov127_0209f7d4 {
public:
	u8 _pad_000[0xa0];
	s32 _0a0; // 0x0a0
	s32 _0a4; // 0x0a4
	s32 _0a8; // 0x0a8
	s32 _0ac; // 0x0ac
	s32 _0b0; // 0x0b0
	s32 _0b4; // 0x0b4
	u8 _pad_0b8[0xc];
	u16 _0c4; // 0x0c4
	u8 _pad_0c6[0x2];

	void func_ov127_0209f7d4();
};

class Unk_ov127_0209fad0 {
public:
	u8 _pad_000[0x34];
};

class Unk_ov127_020a04a4 {
public:
	u8 _pad_000[0x154];
};

class Unk_ov127_020a38cc {
public:
	u8 _pad_000[0x20];
	s32 _020; // 0x020
	u8 _pad_024[0xc];
	s32 _030; // 0x030
	u8 _pad_034[0xcc];

	void func_ov127_020a432c();
	void func_ov127_020a47e8();
	void func_ov127_020a47f4();
};

class Unk_ov127_020a39cc {
public:
	u8 _pad_000[0x60];
};

class Unk_ov127_0209d094 {
public:
	u8 _pad_000[0xa0];
	s32 _0a0; // 0x0a0
	s32 _0a4; // 0x0a4
	s32 _0a8; // 0x0a8
	s32 _0ac; // 0x0ac
	s32 _0b0; // 0x0b0
	s32 _0b4; // 0x0b4
	u8 _pad_0b8[0xc];
	u16 _0c4; // 0x0c4
	u8 _pad_0c6[0x2];
};

class Unk_ov127_0209dcac {
public:
	u8 _pad_000[0x370];
};

