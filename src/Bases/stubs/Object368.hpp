#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 368  |  ov129  |  profile @ 0x02119598
struct Object368_c0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	s32 _10; // 0x10
	s32 _14; // 0x14
	s32 _18; // 0x18
	u8 _pad_1c[0x4];
	u16 _20; // 0x20
	u8 _pad_22[0x2];
	u16 _24; // 0x24
	u16 _26; // 0x26
	u8 _pad_28[0x4];
	u8 _2c; // 0x2c
	u8 _2d; // 0x2d
	u8 _2e; // 0x2e
	u8 _2f; // 0x2f
	u8 _30; // 0x30
	u8 _31; // 0x31
	u8 _pad_32[0x1];
	u8 _33; // 0x33
	u8 _pad_34[0x2];
	u8 _36; // 0x36
	u8 _37; // 0x37
	u8 _38; // 0x38
	u8 _39; // 0x39
	u8 _3a; // 0x3a
	u8 _pad_3b[0x2];
	u8 _3d; // 0x3d
	u8 _pad_3e[0x2];
};
NTR_SIZE_GUARD(Object368_c0, 0x40);

struct Object368_4c0 {
	s32 _00; // 0x00
	u8 _pad_04[0x1c];
	s32 _20; // 0x20
	u16 _24; // 0x24
	u8 _pad_26[0x2];
	u8 _28; // 0x28
	u8 _29; // 0x29
	u8 _2a; // 0x2a
	u8 _2b; // 0x2b
};
NTR_SIZE_GUARD(Object368_4c0, 0x2c);

struct Object368_518 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _0c; // 0x0c
	u8 _0d; // 0x0d
	u8 _pad_0e[0x2];
};
NTR_SIZE_GUARD(Object368_518, 0x10);

struct Object368_620 {
	u16 _00; // 0x00
	u16 _02; // 0x02
	u16 _04; // 0x04
	u8 _pad_06[0x2];
};
NTR_SIZE_GUARD(Object368_620, 0x8);

class Object368 : public Unk_ov129_020b9754 {
public:
	typedef void (Object368::*StateFunc)();
	typedef void (Object368::*StateFunc1)(u32);
	typedef bool (Object368::*StateTest1)(u32);
	Object368_c0 _0c0[16]; // 0x0c0
	Object368_4c0 _4c0[2]; // 0x4c0
	Object368_518 _518[16]; // 0x518
	s32 _618[2]; // 0x618
	Object368_620 _620[4]; // 0x620
	s32 _640[8]; // 0x640
	u8 _pad_660[0x4];
	s32 _664; // 0x664
	u8 _pad_668[0x8];
	u16 _670; // 0x670
	u8 _672; // 0x672
	u8 _673; // 0x673
	u8 _674; // 0x674
	u8 _675; // 0x675
	u8 _pad_676[0x3];
	u8 _679; // 0x679
	u8 _pad_67a[0x2];

	static void *create();
	inline Object368() {};
	inline ~Object368() {};

	void func_ov129_020d4740();
	void func_ov129_020d4d74();
	void func_ov129_020d4d80();
	void func_ov129_020d4e10();
	bool func_ov129_020d4e28(u32, u32);
	void func_ov129_020d4d9c();
	void func_ov129_020d3328(u32, u32);
	void func_ov129_020d498c();
	void func_ov129_020d3430();
	void func_ov129_020d3a40();

	void func_ov129_020d31d8();
	void func_ov129_020d3304(u32);
	void func_ov129_020d33f0();
	void func_ov129_020d3410();
	void func_ov129_020d3518();
	void func_ov129_020d3564(u32);
	void func_ov129_020d3580();
	void func_ov129_020d35a4(u32);
	void func_ov129_020d3c58();
	void func_ov129_020d3d7c();
	void func_ov129_020d46c8(u32);
	void func_ov129_020d4900(u32);
	void func_ov129_020d4c78();
	void func_ov129_020d3060(u32, u32);
	void func_ov129_020d43e4(u32);

	void func_ov129_020d43b8(u32);

	void func_ov129_020d4744(u32);

	void func_ov129_020d3b68(u32, u32);
	void func_ov129_020d46fc(u32);
	bool func_ov129_020d4e54(u32, u32);
	void func_ov129_020d30f0();
	void func_ov129_020d325c();
};
NTR_SIZE_GUARD(Object368, 0x67c);

extern ObjectProfile Object368_Profile;

