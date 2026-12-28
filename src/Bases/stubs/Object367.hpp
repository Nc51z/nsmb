#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 367  |  ov129  |  profile @ 0x021193ac
struct Object367_c0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x8];
	s32 _10; // 0x10
	u8 _pad_14[0x4];
	s32 _18; // 0x18
	u8 _pad_1c[0x8];
	s32 _24; // 0x24
	u8 _pad_28[0x4];
	u16 _2c; // 0x2c
	u16 _2e; // 0x2e
	u16 _30; // 0x30
	u16 _32; // 0x32
	u8 _34; // 0x34
	u8 _35; // 0x35
	u8 _36; // 0x36
	u8 _37; // 0x37
	u8 _38; // 0x38
	u8 _39; // 0x39
	u8 _pad_3a[0x1];
	u8 _3b; // 0x3b
	u8 _pad_3c[0x3];
	u8 _3f; // 0x3f
	u8 _40; // 0x40
	u8 _pad_41[0x3];
};
NTR_SIZE_GUARD(Object367_c0, 0x44);

struct Object367_1710 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u16 _0a; // 0x0a
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
};
NTR_SIZE_GUARD(Object367_1710, 0x10);

struct Object367_1750 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u8 _pad_0a[0x2];
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _0f; // 0x0f
};
NTR_SIZE_GUARD(Object367_1750, 0x10);

struct Object367_1790 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u8 _pad_0a[0x2];
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _pad_0e[0x2];
};
NTR_SIZE_GUARD(Object367_1790, 0x10);

class Object367 : public Unk_ov129_020b9754 {
public:
	typedef void (Object367::*StateFunc1)(u32);
	typedef bool (Object367::*StateTest1)(u32);
	Object367_c0 _0c0[84]; // 0x0c0
	Object367_1710 _1710[4]; // 0x1710
	Object367_1750 _1750[4]; // 0x1750
	Object367_1790 _1790[8]; // 0x1790
	s32 _1810; // 0x1810
	u8 _pad_1814[0x4];
	s32 _1818[2]; // 0x1818
	u8 _pad_1820[0x2];
	u8 _1822[4]; // 0x1822
	u8 _1826[4]; // 0x1826
	u8 _182a; // 0x182a
	u8 _182b; // 0x182b

	static void *create();
	inline Object367() {};
	inline ~Object367() {};

	void func_ov129_020d0d88();
	void func_ov129_020d12d4();
	void func_ov129_020d22e4();
	bool func_ov129_020d2d80();
	void func_ov129_020d1190();
	void func_ov129_020d2898();
	void func_ov129_020d0f54();

	void func_ov129_020d0cd0(u32);
	void func_ov129_020d0efc();
	void func_ov129_020d1028();
	void func_ov129_020d10f8();
	void func_ov129_020d1264(u32);
	void func_ov129_020d13d0(u32);
	void func_ov129_020d1448();
	void func_ov129_020d14c4();
	void func_ov129_020d1e00(u32);
	void func_ov129_020d1e60(u32);
	void func_ov129_020d1fdc(u32);
	void func_ov129_020d25b8(u32);
	void func_ov129_020d2c44();
	void func_ov129_020d2cb0();
	void func_ov129_020d2cd4();
	void func_ov129_020d2cf4();
	void func_ov129_020d2d64();
	bool func_ov129_020d0b5c(u32);

	void func_ov129_020d1120(u32, u32);
	void func_ov129_020d22e8(u32);
	void func_ov129_020d10a4(u32, u32);

	void func_ov129_020d0ea4(u32, u32);
	void func_ov129_020d13e4(u32, u32);
	void func_ov129_020d2004(u32);
	void func_ov129_020d2974(u32, u32);
	void func_ov129_020d1c74(u32);
	bool func_ov129_020d26f4();
};
NTR_SIZE_GUARD(Object367, 0x182c);

extern ObjectProfile Object367_Profile;

