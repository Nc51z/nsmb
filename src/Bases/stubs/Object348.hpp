#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 348  |  ov128  |  profile @ 0x020ff0e0
struct Object348_2520 {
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
};
NTR_SIZE_GUARD(Object348_2520, 0x1c);

struct Object348_2980 {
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
	u8 _pad_1c[0x4];
};
NTR_SIZE_GUARD(Object348_2980, 0x20);

struct Object348_2c94 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0xc];
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _pad_17[0x1];
};
NTR_SIZE_GUARD(Object348_2c94, 0x18);

struct Object348_2f94 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u16 _0a; // 0x0a
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _pad_0e[0x2];
};
NTR_SIZE_GUARD(Object348_2f94, 0x10);

class Object348 : public Unk_ov128_020bb3b4 {
public:
	typedef void (Object348::*StateFunc)();
	typedef void (Object348::*StateFunc1)(u32);
	Object348_2520 _2520[40]; // 0x2520
	Object348_2980 _2980[24]; // 0x2980
	s32 _2c80; // 0x2c80
	s32 _2c84; // 0x2c84
	u16 _2c88; // 0x2c88
	u16 _2c8a; // 0x2c8a
	u16 _2c8c; // 0x2c8c
	u8 _pad_2c8e[0x5];
	u8 _2c93; // 0x2c93
	Object348_2c94 _2c94[32]; // 0x2c94
	Object348_2f94 _2f94[24]; // 0x2f94
	s32 _3114; // 0x3114
	s32 _3118; // 0x3118
	u16 _311c; // 0x311c
	u16 _311e; // 0x311e
	u8 _3120; // 0x3120
	u8 _3121; // 0x3121
	u8 _3122; // 0x3122
	u8 _3123; // 0x3123
	u8 _3124; // 0x3124
	u8 _pad_3125[0x3];
	s32 _3128; // 0x3128
	s32 _312c; // 0x312c
	s32 _3130; // 0x3130
	s32 _3134; // 0x3134
	u16 _3138; // 0x3138
	u8 _pad_313a[0x2];
	u8 _313c; // 0x313c
	u8 _313d; // 0x313d
	u8 _313e; // 0x313e
	u8 _313f; // 0x313f
	u8 _pad_3140[0x4];
	s32 _3144; // 0x3144
	s32 _3148; // 0x3148
	s32 _314c; // 0x314c
	s32 _3150; // 0x3150
	u8 _pad_3154[0x2];
	u16 _3156; // 0x3156
	u16 _3158; // 0x3158
	u8 _315a; // 0x315a
	u8 _315b; // 0x315b
	u8 _315c; // 0x315c
	u8 _pad_315d[0x1];
	u8 _315e; // 0x315e
	u8 _315f; // 0x315f
	u8 _3160; // 0x3160
	u8 _pad_3161[0x3];

	static void *create();
	inline Object348() {};
	inline ~Object348() {};

	void func_ov128_020ce8c0();
	void func_ov128_020ce8e8();
	void func_ov128_020ce944();
	void func_ov128_020ce994();
	void func_ov128_020cee24();
	void func_ov128_020cee80();
	void func_ov128_020cf230();
	void func_ov128_020cfd38();
	void func_ov128_020d0aac();
	void func_ov128_020d0ab0();
	bool func_ov128_020d0b28();
	void func_ov128_020d0478();
	void func_ov128_020cf8a0();
	void func_ov128_020cf2d4();
	void func_ov128_020cfb04();
	void func_ov128_020cea08();
	void func_ov128_020ce524();
	void func_ov128_020ceff4();
	void func_ov128_020ceecc();
	void func_ov128_020cf3d4();

	void func_ov128_020ce980();
	void func_ov128_020ce9bc();
	void func_ov128_020cee68();
	void func_ov128_020cf384();
	void func_ov128_020cf4f0(u32);
	void func_ov128_020cf504(u32);
	void func_ov128_020d0210(u32);
	void func_ov128_020d0338(u32);
	void func_ov128_020ce398(u32);
	void func_ov128_020cefb4(u32);
	bool func_ov128_020cfa2c(u32);

	void func_ov128_020d01b8(u32);

	void func_ov128_020ce8ec();
	void func_ov128_020cedcc();
	void func_ov128_020cf848(u32, u32);
	bool func_ov128_020d0b7c(u32, u32);
	void func_ov128_020cef58();
	void func_ov128_020ce324();

	void func_ov128_020d03b4();
	void func_ov128_020d06d4();
	bool func_ov128_020ce444(u32);
};
NTR_SIZE_GUARD(Object348, 0x3164);

extern ObjectProfile Object348_Profile;

