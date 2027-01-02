#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 365  |  ov129  |  profile @ 0x02119ba0
struct Object365_210 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u16 _12; // 0x12
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _17; // 0x17
	u8 _18; // 0x18
	u8 _19; // 0x19
	u8 _1a; // 0x1a
	u8 _1b; // 0x1b
	u8 _pad_1c[0x4];
};
NTR_SIZE_GUARD(Object365_210, 0x20);

struct Object365_710 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u8 _pad_12[0x2];
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _17; // 0x17
	u8 _18; // 0x18
	u8 _19; // 0x19
	u8 _1a; // 0x1a
	u8 _1b; // 0x1b
	u8 _1c; // 0x1c
	u8 _pad_1d[0x3];
};
NTR_SIZE_GUARD(Object365_710, 0x20);

struct Object365_a10 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x8];
	u16 _10; // 0x10
	u16 _12; // 0x12
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _pad_16[0x2];
};
NTR_SIZE_GUARD(Object365_a10, 0x18);

struct Object365_d10 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u16 _0a; // 0x0a
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _pad_0f[0x1];
};
NTR_SIZE_GUARD(Object365_d10, 0x10);

struct Object365_1060 {
	u16 _00; // 0x00
	u16 _02; // 0x02
	u8 _04; // 0x04
	u8 _05; // 0x05
	u8 _pad_06[0x2];
};
NTR_SIZE_GUARD(Object365_1060, 0x8);

struct Object365_ec0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x4];
	u16 _0c; // 0x0c
	u8 _pad_0e[0x2];
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _13; // 0x13
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _pad_16[0x2];
};
NTR_SIZE_GUARD(Object365_ec0, 0x18);

class Object365 : public Unk_ov129_020b9754 {
public:
	typedef void (Object365::*StateFunc)();
	typedef void (Object365::*StateFunc1)(u32);
	u8 _pad0[0x40];
	Unk_ov129_020c0bdc _100; // 0x100
	Unk_ov129_020bcb58 _1fc; // 0x1fc
	Object365_210 _210[40]; // 0x210
	Object365_710 _710[24]; // 0x710
	Object365_a10 _a10[32]; // 0xa10
	Object365_d10 _d10[24]; // 0xd10
	s32 _e90; // 0xe90
	s32 _e94; // 0xe94
	u16 _e98; // 0xe98
	u16 _e9a; // 0xe9a
	u8 _e9c; // 0xe9c
	u8 _e9d; // 0xe9d
	u8 _e9e; // 0xe9e
	u8 _e9f; // 0xe9f
	u8 _ea0; // 0xea0
	u8 _pad_ea1[0x3];
	s32 _ea4; // 0xea4
	s32 _ea8; // 0xea8
	s32 _eac; // 0xeac
	s32 _eb0; // 0xeb0
	u16 _eb4; // 0xeb4
	u8 _pad_eb6[0x2];
	u8 _eb8; // 0xeb8
	u8 _eb9; // 0xeb9
	u8 _eba; // 0xeba
	u8 _ebb; // 0xebb
	u8 _pad_ebc[0x4];
	Object365_ec0 _ec0[16]; // 0xec0
	u8 _pad_1040[0x20];
	Object365_1060 _1060[4]; // 0x1060
	s32 _1080; // 0x1080
	s32 _1084; // 0x1084
	s32 _1088; // 0x1088
	s32 _108c; // 0x108c
	u16 _1090; // 0x1090
	u16 _1092; // 0x1092
	u8 _1094; // 0x1094
	u8 _1095; // 0x1095
	u8 _1096; // 0x1096
	u8 _1097; // 0x1097
	u8 _1098; // 0x1098
	u8 _1099; // 0x1099
	u8 _pad_109a[0x1];
	u8 _109b; // 0x109b
	u8 _109c; // 0x109c
	u8 _pad_109d[0x3];

	static void *create();
	inline Object365() {};
	inline ~Object365() {};

	void func_ov129_020dcae8();
	void func_ov129_020dcb0c();
	void func_ov129_020dcb64();
	void func_ov129_020dcb9c();
	void func_ov129_020dd070();
	void func_ov129_020dd0b0();
	void func_ov129_020dd0c4();
	void func_ov129_020dddf4();
	void func_ov129_020dea74();

	void func_ov129_020dbed8(u32);
	void func_ov129_020dbf54();
	void func_ov129_020dbffc();
	void func_ov129_020dc118();
	void func_ov129_020dcbac();
	void func_ov129_020dcbd4();
	void func_ov129_020dd1f4(u32);
	void func_ov129_020dd240();
	void func_ov129_020dd2a8();
	void func_ov129_020dd470(u32);
	void func_ov129_020dd480(u32);
	void func_ov129_020dd4c8(u32);
	void func_ov129_020dd52c(u32);
	void func_ov129_020de240(u32);
	void func_ov129_020de3c4(u32);
	void func_ov129_020de54c();
	void func_ov129_020de688();
	void func_ov129_020de70c();
	void func_ov129_020dea78();
	bool func_ov129_020dbd48(u32);
	void func_ov129_020ddab8(u32);
	void func_ov129_020dc748();
	void func_ov129_020dc4a8();
	void func_ov129_020dbdfc(u32);
	void func_ov129_020dd958();

	void func_ov129_020dd19c();

	void func_ov129_020dcb10();
	void func_ov129_020dd01c();
	void func_ov129_020dd904();
	bool func_ov129_020deb2c();
	void func_ov129_020dc5d4();
	void func_ov129_020dc18c();
	void func_ov129_020dc024();
	void func_ov129_020dbcd4();

	void func_ov129_020dbfc4();
};
NTR_SIZE_GUARD(Object365, 0x10a0);

extern ObjectProfile Object365_Profile;

