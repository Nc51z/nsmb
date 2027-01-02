#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 384  |  ov129  |  profile @ 0x0211a2ac
struct Object384_2fc {
	s32 _00; // 0x00
	u8 _pad_04[0x4];
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u16 _10; // 0x10
	u16 _12; // 0x12
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _17; // 0x17
};
NTR_SIZE_GUARD(Object384_2fc, 0x18);

struct Object384_354 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
};
NTR_SIZE_GUARD(Object384_354, 0xc);

struct Object384_1bc {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u16 _0c; // 0x0c
	u8 _pad_0e[0x2];
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _12; // 0x12
	u8 _pad_13[0x1];
};
NTR_SIZE_GUARD(Object384_1bc, 0x14);

class Unk_ov129_020e73a0 {
public:
	u8 _pad_000[0x8];
	s32 _008; // 0x008
	s32 _00c; // 0x00c
	u16 _010; // 0x010
	u8 _pad_012[0x2];
	s32 _014; // 0x014
	u8 _pad_018[0x8];
	s16 _020; // 0x020
	u8 _pad_022[0x6];
	s32 _028; // 0x028
	s32 _02c; // 0x02c

	void func_ov129_020e750c(Vec2_32 *, u32);
	void func_ov129_020e76c8(Vec2_32 *, u32);
};

class Object384 : public Unk_ov129_020b9754 {
public:
	typedef void (Object384::*StateFunc1)(u32);
	typedef bool (Object384::*StateTest1)(u32);
	Unk_ov129_020c0bdc _0c0; // 0x0c0
	Object384_1bc _1bc[16]; // 0x1bc
	Object384_2fc _2fc[2]; // 0x2fc
	u8 _pad_32c[0x4];
	s32 _330; // 0x330
	s32 _334; // 0x334
	u8 _pad_338[0x3];
	u8 _33b; // 0x33b
	u8 _33c; // 0x33c
	u8 _33d; // 0x33d
	u8 _33e; // 0x33e
	u8 _33f; // 0x33f
	u8 _pad_340[0x10];
	u8 _350; // 0x350
	u8 _351; // 0x351
	u8 _pad_352[0x2];
	Object384_354 _354[4]; // 0x354
	Unk_ov129_020ead58 _384[4]; // 0x384
	Unk_ov129_020ead20 _444[4]; // 0x444
	u8 _pad_504[0x218];
	s32 _71c[120]; // 0x71c
	s32 _8fc[120]; // 0x8fc
	s32 _adc[120]; // 0xadc
	s32 _cbc[120]; // 0xcbc
	u8 _pad_e9c[0x10];
	s32 _eac; // 0xeac
	u16 _eb0[120]; // 0xeb0
	u16 _fa0[120]; // 0xfa0
	u16 _1090[4]; // 0x1090
	u16 _1098; // 0x1098
	u16 _109a; // 0x109a
	u16 _109c; // 0x109c
	u16 _109e; // 0x109e
	u16 _10a0; // 0x10a0
	u8 _pad_10a2[0x4];
	u16 _10a6; // 0x10a6
	u8 _pad_10a8[0x75];
	u8 _111d[14]; // 0x111d
	u8 _112b; // 0x112b
	u8 _pad_112c[0x1];
	u8 _112d[120]; // 0x112d
	u8 _11a5[120]; // 0x11a5
	u8 _121d[120]; // 0x121d
	u8 _1295[120]; // 0x1295
	u8 _130d[120]; // 0x130d
	u8 _pad_1385[0x1];
	u8 _1386; // 0x1386
	u8 _pad_1387[0x1];
	u8 _1388; // 0x1388
	u8 _1389; // 0x1389
	u8 _pad_138a[0x2];

	static void *create();
	inline Object384() {};
	inline ~Object384() {};

	void func_ov129_020e770c();
	void func_ov129_020e8454();
	void func_ov129_020ea76c();
	void func_ov129_020e8418();
	bool func_ov129_020ea0f4();

	void func_ov129_020e7710();
	void func_ov129_020e7738(u32, u32, u32);
	void func_ov129_020e7754();
	void func_ov129_020e7eb4(u32);
	void func_ov129_020e80fc(u32);
	void func_ov129_020e8598();
	void func_ov129_020e86f0();
	void func_ov129_020e9160(u32);
	void func_ov129_020e91d0(u32);

	void func_ov129_020e8bd0(u32);
	void func_ov129_020e8e2c(u32);
	void func_ov129_020e8f4c(u32);
	void func_ov129_020e9060(u32);

	void func_ov129_020e7f9c(u32);
	void func_ov129_020e84c4();
	void func_ov129_020e8618();
	void func_ov129_020ea7a4();
	void func_ov129_020e9290(u32);
	void func_ov129_020ea35c();
	void func_ov129_020ea264();

	void func_ov129_020e7c90();

	void func_ov129_020e8734(u32);

	void func_ov129_020e7b10();
	void func_ov129_020e8214(u32);
	void func_ov129_020e922c();
};
NTR_SIZE_GUARD(Object384, 0x138c);

extern ObjectProfile Object384_Profile;

