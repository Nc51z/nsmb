#pragma once
#include "../StageEntity.hpp"
#include "../UnkTypes.hpp"
#include "../../system/SlotHandle.hpp"
#include "../../system/Unk_02010d38.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 371  |  ov129  |  profile @ 0x0211b988
struct Object371_2a0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u16 _0c; // 0x0c
	u16 _0e; // 0x0e
	u16 _10; // 0x10
	u16 _12; // 0x12
	u16 _14; // 0x14
	u8 _16; // 0x16
	u8 _17; // 0x17
	u8 _18; // 0x18
	u8 _19; // 0x19
	u8 _1a; // 0x1a
	u8 _1b; // 0x1b
	u8 _1c; // 0x1c
	u8 _1d; // 0x1d
	u8 _1e; // 0x1e
	u8 _1f; // 0x1f
	u8 _pad_20[0x1];
	u8 _21; // 0x21
	u8 _22; // 0x22
	u8 _pad_23[0x1];
};
NTR_SIZE_GUARD(Object371_2a0, 0x24);

struct Object371_720 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u16 _08; // 0x08
	u8 _pad_0a[0x2];
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _0e; // 0x0e
	u8 _pad_0f[0x1];
};
NTR_SIZE_GUARD(Object371_720, 0x10);

struct Object371_820 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u8 _10; // 0x10
	u8 _11; // 0x11
	u8 _pad_12[0x1];
	u8 _13; // 0x13
	u8 _14; // 0x14
	u8 _pad_15[0x3];
};
NTR_SIZE_GUARD(Object371_820, 0x18);

struct Object371_600 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _08; // 0x08
	u8 _09; // 0x09
	u8 _0a; // 0x0a
	u8 _pad_0b[0x1];
};
NTR_SIZE_GUARD(Object371_600, 0xc);

class Object371 : public Unk_ov129_020b9754 {
public:
	typedef void (Object371::*StateFunc1)(u32);
	Unk_ov129_020c0bdc _c0; // 0xc0
	u8 _pad_1bc[0xd4];
	SlotHandle _290; // 0x290
	Unk_02010d38 _298; // 0x298
	Object371_2a0 _2a0[24]; // 0x2a0
	Object371_600 _600[24]; // 0x600
	Object371_720 _720[16]; // 0x720
	Object371_820 _820[24]; // 0x820
	s32 _a60; // 0xa60
	s32 _a64; // 0xa64
	u8 _pad_a68[0x8];
	u16 _a70; // 0xa70
	u16 _a72; // 0xa72
	u16 _a74; // 0xa74
	u8 _pad_a76[0x2];
	u8 _a78; // 0xa78
	u8 _a79; // 0xa79
	u8 _a7a; // 0xa7a
	u8 _a7b; // 0xa7b
	u8 _a7c; // 0xa7c
	u8 _a7d; // 0xa7d
	u8 _a7e; // 0xa7e
	u8 _pad_a7f[0x1];
	s32 _a80; // 0xa80
	s32 _a84; // 0xa84
	u8 _a88; // 0xa88
	u8 _a89; // 0xa89
	u8 _pad_a8a[0x2];
	s32 _a8c; // 0xa8c
	s32 _a90; // 0xa90
	u8 _pad_a94[0x8];
	u8 _a9c; // 0xa9c
	u8 _a9d; // 0xa9d
	u8 _a9e; // 0xa9e
	u8 _pad_a9f[0x1];
	s32 _aa0; // 0xaa0
	s32 _aa4; // 0xaa4
	u8 _aa8; // 0xaa8
	u8 _aa9; // 0xaa9
	u8 _aaa; // 0xaaa
	u8 _aab; // 0xaab
	u8 _aac; // 0xaac
	u8 _pad_aad[0x3];
	s32 _ab0; // 0xab0
	s32 _ab4; // 0xab4
	s32 _ab8; // 0xab8
	s32 _abc; // 0xabc
	s32 _ac0; // 0xac0
	u8 _pad_ac4[0x4];
	u16 _ac8; // 0xac8
	u16 _aca; // 0xaca
	u16 _acc; // 0xacc
	u16 _ace; // 0xace
	u16 _ad0; // 0xad0
	u8 _ad2; // 0xad2
	u8 _ad3; // 0xad3
	u8 _pad_ad4[0x2];
	u8 _ad6; // 0xad6
	u8 _pad_ad7[0x1];
	u8 _ad8; // 0xad8
	u8 _pad_ad9[0x1];
	u8 _ada; // 0xada
	u8 _pad_adb[0x1];
	u8 _adc; // 0xadc
	u8 _add; // 0xadd
	u8 _ade; // 0xade
	u8 _pad_adf[0x1];

	static void *create();
	inline Object371() {};
NTR_SIZE_GUARD(Object371, 0xae0);
	inline ~Object371() {};

	void func_ov129_021104f4();
	void func_ov129_02110550();
	void func_ov129_021105bc();
	void func_ov129_021107f8();
	void func_ov129_02110b14();
	void func_ov129_02110b28();
	void func_ov129_02110b38();
	void func_ov129_02110b48();
	void func_ov129_02110bb4();
	void func_ov129_02110cc8();
	void func_ov129_02110d58();
	void func_ov129_02110da0();
	void func_ov129_02110da4();
	void func_ov129_02110dc4();
	void func_ov129_02111324();
	void func_ov129_0211136c();
	void func_ov129_0211314c();

	void func_ov129_02110c74();
	void func_ov129_021113f0();
	void func_ov129_02111454();
	void func_ov129_02111644();
	void func_ov129_021116a8();
	void func_ov129_02111eb0(u32);
	void func_ov129_021122d8(u32);
	void func_ov129_0211270c();
	void func_ov129_021127b4(u32);
	void func_ov129_02112824(u32);
	void func_ov129_02112668(u32);
	bool func_ov129_02112590(u32);
	void func_ov129_0211171c(u32);

	void func_ov129_0211240c(u32);
	void func_ov129_02112480(u32);
	void func_ov129_02112740(u32);
	void func_ov129_02111df4(u32);
	void func_ov129_02111c24(u32);

	void func_ov129_02112108(u32);

	void func_ov129_021117f0();

	void func_ov129_02110840();
	void func_ov129_021112d0();
	void func_ov129_021128a4();

	s32 func_ov129_02111414();
};

extern ObjectProfile Object371_Profile;

