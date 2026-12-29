#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "../Bases/UnkTypes.hpp"
#include "MGSprite.hpp"

// Shared minigame code
class Unk_ov129_020ba4b8 {
public:
	typedef void (Unk_ov129_020ba4b8::*StateFunc)();
	u8 _pad_000[0x8];
	StateFunc _008; // 0x008
	u8 _pad_010[0xc];
	s32 _01c; // 0x01c
	s32 _020; // 0x020
	s32 _024; // 0x024
	u8 _pad_028[0x4];
	s32 _02c; // 0x02c
	u8 _pad_030[0x8];
	s32 _038; // 0x038
	u8 _pad_03c[0x4];
	s32 _040; // 0x040
	s32 _044; // 0x044
	s32 _048; // 0x048
	s32 _04c; // 0x04c
	u8 _pad_050[0x8];
	s32 _058; // 0x058
	s32 _05c; // 0x05c
	u8 _pad_060[0x4];
	s32 _064; // 0x064
	s32 _068; // 0x068
	u8 _pad_06c[0x8];

	void func_ov129_020ba4b8();
	void func_ov129_020ba804();
	void func_ov129_020ba934();
	void func_ov129_020bad70();
	void func_ov129_020bad9c();
	void func_ov129_020badd4();
	void func_ov129_020bae0c();
	void func_ov129_020bae44();
	void func_ov129_020baed8();
	void func_ov129_020baf04();
	void func_ov129_020baf30();
	void func_ov129_020baf68();
	void func_ov129_020baffc();
	void func_ov129_020bb1f4();
	void func_ov129_020bb2e4();
	void func_ov129_020bb354();
	void func_ov129_020bb380();
	void func_ov129_020bb4b4();
	void func_ov129_020bb4d8();
	void func_ov129_020bb4ec(u32);
	bool func_ov129_020bb500();
	s32 func_ov129_020bc25c();
	void func_ov129_020bc950();
};

class Unk_ov129_020bb5f4 {
public:
	u8 _pad_000[0x24];
};

class Unk_ov129_020bba58 {
public:
	u8 _pad_000[0xc];
};

class Unk_ov129_020bbbec {
public:
	u8 _pad_000[0x18];
	s32 _018; // 0x018
	u8 _pad_01c[0x24];

	void func_ov129_020bfa8c();
};

class Unk_ov129_020bcb94 {
public:
	u8 _pad_000[0x2a];
	u8 _02a[4]; // 0x02a
	u8 _pad_02e[0x16];
	s32 _044; // 0x044
	u8 _048[4]; // 0x048
	u8 _pad_04c[0x8];

	void func_ov129_020bcb94();
	void func_ov129_020bcbd4();
	void func_ov129_020bcbf4();
	void func_ov129_020bcc08();
};

class Unk_ov129_020bde34 {
public:
	typedef void (Unk_ov129_020bde34::*StateFunc)();
	u8 _pad_000[0x14];
	u16 _014; // 0x014
	u8 _pad_016[0xa];
	s32 _020; // 0x020
	u8 _pad_024[0xc];
	s32 _030; // 0x030
	u8 _pad_034[0x13];
	u8 _047; // 0x047
	u8 _pad_048[0x4];
	StateFunc _04c; // 0x04c
	u8 _pad_054[0x4];
	s32 _058; // 0x058
	u8 _pad_05c[0xac];

	s32 func_ov129_020be074();
	void func_ov129_020be660();
	void func_ov129_020bed78();
	void func_ov129_020bf3a0();
	void func_ov129_020befc0();
	void func_ov129_020bf3ac();
};

class Unk_ov129_020bf950 {
public:
	u8 _pad_000[0x10c];
};

class Unk_ov129_020bfe38 {
public:
	u8 _pad_000[0xc];
	s32 _00c; // 0x00c
	s32 _010; // 0x010
	s32 _014; // 0x014
	u8 _pad_018[0xe0];
	u8 _0f8; // 0x0f8
	u8 _pad_0f9[0x3];

	void func_ov129_020bfe38();
};

class Unk_ov129_020bfe7c {
public:
	u8 _pad_000[0x2c];
};

struct Unk_ov129_020bff80_18 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u8 _pad_0a[0x2];
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _pad_12[0x2];
};
NTR_SIZE_GUARD(Unk_ov129_020bff80_18, 0x14);

struct Unk_ov129_020bff80_68 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s16 _08; // 0x08
	u16 _0a; // 0x0a
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _13; // 0x13
	u8 _14; // 0x14
	u8 _pad_15[0x3];
};
NTR_SIZE_GUARD(Unk_ov129_020bff80_68, 0x18);

class Unk_ov129_020bff80 {
public:
	u8 _pad_000[0x18];
	Unk_ov129_020bff80_18 _018[4]; // 0x018
	Unk_ov129_020bff80_68 _068[4]; // 0x068
	u8 _pad_0c8[0x8];
	u8 _0d0; // 0x0d0
	u8 _pad_0d1[0x17];
	u16 _0e8; // 0x0e8
	u8 _pad_0ea[0x2];
	u8 _0ec; // 0x0ec
	u8 _0ed; // 0x0ed
	u8 _0ee; // 0x0ee
	u8 _pad_0ef[0x1];
	s32 _0f0; // 0x0f0
	u8 _pad_0f4[0x4];
	u8 _0f8; // 0x0f8
	u8 _0f9; // 0x0f9
	u8 _0fa; // 0x0fa
	u8 _pad_0fb[0x1];

	void func_ov129_020bff80();
	void func_ov129_020c0b54();
	void func_ov129_020bffd8();
};

struct Unk_ov129_020c047c_7c {
	u8 _00; // 0x00
	u8 _pad_01[0x17];
};
NTR_SIZE_GUARD(Unk_ov129_020c047c_7c, 0x18);

class Unk_ov129_020c047c {
public:
	u8 _pad_000[0x7c];
	Unk_ov129_020c047c_7c _07c[4]; // 0x07c
	u8 _pad_0dc[0x14];
	s32 _0f0; // 0x0f0

	void func_ov129_020c047c();
};

struct Unk_ov129_020c0b74_8 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u16 _12; // 0x12
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _pad_16[0x1];
	u8 _17; // 0x17
	s8 _18; // 0x18
	s8 _19; // 0x19
	s8 _1a; // 0x1a
	s8 _1b; // 0x1b
	u8 _1c; // 0x1c
	u8 _pad_1d[0x3];
};
NTR_SIZE_GUARD(Unk_ov129_020c0b74_8, 0x20);

class Unk_ov129_020c0b74 {
public:
	typedef void (Unk_ov129_020c0b74::*StateFunc)();
	StateFunc _000; // 0x000
	Unk_ov129_020c0b74_8 _008[4]; // 0x008
	u16 _088; // 0x088
	u16 _08a; // 0x08a
	u8 _pad_08c[0x1];
	u8 _08d; // 0x08d
	u8 _08e; // 0x08e
	u8 _08f; // 0x08f
	u8 _090; // 0x090
	u8 _091; // 0x091
	u8 _pad_092[0x2];

	void func_ov129_020c0c04();
	void func_ov129_020c0c60();
	void func_ov129_020c0d14();
	void func_ov129_020c0dc8();
	void func_ov129_020c0e7c();
	void func_ov129_020c17a0();
	void func_ov129_020c173c();
};

class Unk_ov129_020c17e4 {
public:
	u8 _pad_000[0x28];
	s32 _028; // 0x028
	u8 _pad_02c[0x24];
	s32 _050; // 0x050
	u8 _pad_054[0x4];
	s32 _058; // 0x058
	s32 _05c; // 0x05c
	s32 _060; // 0x060
	s32 _064; // 0x064
	s32 _068; // 0x068
	u8 _pad_06c[0xd4];

	void func_ov129_020c2ffc(u32, u32);
	void func_ov129_020c3020(u32, u32);
	void func_ov129_020c3098();
	void func_ov129_020c3928(u32);
	void func_ov129_020c393c(s32);
};

class Unk_ov129_020bc040 {
public:
	u8 _pad_000[0x60];
};

class Unk_ov129_020bc97c {
public:
	u8 _pad_000[0x74];
};

class Unk_ov129_020bbff0 {
public:
	s32 _000; // 0x000
	s32 _004; // 0x004
	s32 _008; // 0x008
	u8 _pad_00c[0x2];
	s16 _00e; // 0x00e
	s16 _010; // 0x010
	u8 _012; // 0x012
	u8 _013; // 0x013
};

struct Unk_ov129_020c0160_1c {
	s32 _00; // 0x00
	u8 _pad_04[0x5];
	u8 _09; // 0x09
	u8 _pad_0a[0xa];
};
NTR_SIZE_GUARD(Unk_ov129_020c0160_1c, 0x14);

struct Unk_ov129_020c0160_6c {
	s32 _00; // 0x00
	u8 _pad_04[0x5];
	u8 _09; // 0x09
	u8 _pad_0a[0xe];
};
NTR_SIZE_GUARD(Unk_ov129_020c0160_6c, 0x18);

class Unk_ov129_020c0160 {
public:
	u8 _pad_000[0x10];
	s32 _010; // 0x010
	s32 _014; // 0x014
	u8 _pad_018[0x4];
	Unk_ov129_020c0160_1c _01c[4]; // 0x01c
	Unk_ov129_020c0160_6c _06c[4]; // 0x06c
	u8 _pad_0cc[0x2c];
	u8 _0f8; // 0x0f8
	u8 _0f9; // 0x0f9
	u8 _pad_0fa[0x2];
};

class Unk_ov129_020c02d4 {
public:
	u8 _pad_000[0x2c];
};

class Unk_ov129_020c06dc {
public:
	u8 _pad_000[0xfc];
};

class Unk_ov129_020c0b14 {
public:
	u8 _pad_000[0x10];
};

class Unk_ov129_020b94d0 {
public:
	u8 _pad_000[0x218];
	s32 _218; // 0x218
	s32 _21c; // 0x21c
	u8 _pad_220[0x13c];

	void func_ov129_020c94f0(u32);
	void func_ov129_020b94d0(u32);
};

class Unk_ov129_020b9534 {
public:
	u8 _pad_000[0xefc];
	s32 _efc; // 0xefc

	s32 func_ov129_020b9f90();
	bool func_ov129_020b9534();
};

class Unk_ov129_020b9ce0 {
public:
	u8 _pad_000[0xf04];
};

class Unk_ov129_020c3ab0 {
public:
	typedef void (Unk_ov129_020c3ab0::*StateFunc)();
	StateFunc _000; // 0x000
	u8 _pad_008[0x340];

	void func_ov129_020c42ac();
	void func_ov129_020c4520();
	void func_ov129_020c4764();
};

