#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 347  |  ov128  |  profile @ 0x02100828
struct Object347_74b0 {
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
NTR_SIZE_GUARD(Object347_74b0, 0x24);

class Unk_ov128_020ee7d0 {
public:
	Vec3_32 _00; // 0x00
	Vec3_32 _10; // 0x10

	~Unk_ov128_020ee7d0();
};

class Unk_ov128_020f2388 {
public:
	Vec3_32 _00; // 0x00
	Vec3_32 _10; // 0x10

	Unk_ov128_020f2388();
};

class Object347 : public Unk_ov128_020bb3b4 {
public:
	typedef void (Object347::*StateFunc1)(u32);
	typedef bool (Object347::*StateTest1)(u32);
	u8 _pad_2520[0x3708];
	s32 _5c28; // 0x5c28
	u8 _pad_5c2c[0x1884];
	Object347_74b0 _74b0[50]; // 0x74b0

	static void *create();
	Object347();
	inline ~Object347() {};

	void func_ov128_020f1ecc(u32);
	bool func_ov128_020f075c();
	void func_ov128_020efe70();
	bool func_ov128_020efa74();

	void func_ov128_020f239c();
	void func_ov128_020f2594(u32);
	void func_ov128_020f2af0(u32);

	s32 func_ov128_020f1e58();
	s32 func_ov128_020f1e78();

	void func_ov128_020f2434(u32);
	void func_ov128_020f24c8(u32);
	void func_ov128_020f2628(u32);
	void func_ov128_020f2720(u32);
	void func_ov128_020f2854(u32);
	void func_ov128_020f2ba8(u32);
	void func_ov128_020f2cb0(u32);

	void func_ov128_020f2a60(u32, u32);
	void func_ov128_020f2ec0(u32);
	void func_ov128_020f2f74(u32, u32);
};
NTR_SIZE_GUARD(Object347, 0x7bb8);

extern ObjectProfile Object347_Profile;

