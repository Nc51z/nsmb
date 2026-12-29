#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 381  |  ov129  |  profile @ 0x021191a0
struct Object381_c0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	s32 _0c; // 0x0c
	u8 _pad_10[0x7c];
	u16 _8c; // 0x8c
	u16 _8e; // 0x8e
	u16 _90; // 0x90
	u8 _pad_92[0xc];
	u16 _9e; // 0x9e
	u8 _pad_a0[0x18];
	u8 _b8; // 0xb8
	u8 _b9; // 0xb9
	u8 _ba; // 0xba
	u8 _bb; // 0xbb
	u8 _bc; // 0xbc
	u8 _bd; // 0xbd
	u8 _pad_be[0x2];
};
NTR_SIZE_GUARD(Object381_c0, 0xc0);

struct Object381_3c0 {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
};
NTR_SIZE_GUARD(Object381_3c0, 0xc);

struct Object381_3ec {
	u16 _00; // 0x00
	u16 _02; // 0x02
	u16 _04; // 0x04
	u8 _pad_06[0x2];
	u8 _08; // 0x08
	u8 _09; // 0x09
	u8 _0a; // 0x0a
	u8 _pad_0b[0x1];
};
NTR_SIZE_GUARD(Object381_3ec, 0xc);

struct Object381_41c {
	s32 _00; // 0x00
	s32 _04; // 0x04
	s32 _08; // 0x08
	u8 _pad_0c[0xc];
	u16 _18; // 0x18
	u16 _1a; // 0x1a
	u8 _pad_1c[0x2];
	u16 _1e; // 0x1e
	u16 _20; // 0x20
	u8 _pad_22[0x2];
	u8 _24; // 0x24
	u8 _25; // 0x25
	u8 _26; // 0x26
	u8 _27; // 0x27
	u8 _pad_28[0x1];
	u8 _29; // 0x29
	u8 _2a; // 0x2a
	u8 _pad_2b[0x1];
};
NTR_SIZE_GUARD(Object381_41c, 0x2c);

struct Object381_85c {
	s32 _00; // 0x00
	s32 _04; // 0x04
	u8 _pad_08[0x8];
	u16 _10; // 0x10
	u16 _12; // 0x12
	u8 _14; // 0x14
	u8 _15; // 0x15
	u8 _16; // 0x16
	u8 _pad_17[0x1];
};
NTR_SIZE_GUARD(Object381_85c, 0x18);

class Object381 : public Unk_ov129_020b9754 {
public:
	typedef void (Object381::*StateFunc1)(u32);
	Object381_c0 _0c0[4]; // 0x0c0
	Object381_3c0 _3c0[3]; // 0x3c0
	u16 _3e4; // 0x3e4
	u16 _3e6; // 0x3e6
	u8 _3e8; // 0x3e8
	u8 _3e9; // 0x3e9
	u8 _pad_3ea[0x2];
	Object381_3ec _3ec[4]; // 0x3ec
	Object381_41c _41c[24]; // 0x41c
	u16 _83c; // 0x83c
	u16 _83e; // 0x83e
	u16 _840; // 0x840
	u8 _pad_842[0x2];
	u8 _844; // 0x844
	u8 _845; // 0x845
	u8 _846; // 0x846
	u8 _pad_847[0x1];
	s32 _848; // 0x848
	s32 _84c; // 0x84c
	s32 _850; // 0x850
	u16 _854; // 0x854
	u16 _856; // 0x856
	u8 _858; // 0x858
	u8 _859; // 0x859
	u8 _pad_85a[0x2];
	Object381_85c _85c[3]; // 0x85c
	u16 _8a4; // 0x8a4
	u16 _8a6; // 0x8a6
	u8 _8a8; // 0x8a8
	u8 _8a9; // 0x8a9
	u8 _8aa; // 0x8aa
	u8 _8ab; // 0x8ab
	u8 _8ac; // 0x8ac
	u8 _pad_8ad[0x3];
	SlotHandle _8b0; // 0x8b0
	SlotHandle _8b8; // 0x8b8
	SlotHandle _8c0; // 0x8c0
	u8 _pad_8c8[0x8f];
	u8 _957; // 0x957
	u8 _pad_958[0x20];
	s32 _978; // 0x978
	u16 _97c; // 0x97c
	u16 _97e[4]; // 0x97e
	u8 _986[4]; // 0x986
	u8 _pad_98a[0x2];
	s32 _98c; // 0x98c
	s32 _990; // 0x990
	u8 _994; // 0x994
	u8 _995; // 0x995
	u8 _pad_996[0x2];

	static void *create();
	Object381();
	virtual ~Object381();

	void func_ov129_020ccd94();
	void func_ov129_020ccef0();
	void func_ov129_020cd330();
	void func_ov129_020cd370();
	void func_ov129_020cd380();
	void func_ov129_020cd3d8(u32);
	void func_ov129_020cd404();
	void func_ov129_020cde08();
	void func_ov129_020cde54();
	void func_ov129_020cdf3c();
	void func_ov129_020d0138();
	void func_ov129_020ccf4c();
	void func_ov129_020cdf0c();
	void func_ov129_020cdd5c();

	void func_ov129_020cd090();
	void func_ov129_020cd0fc();
	void func_ov129_020cd414(u32);
	void func_ov129_020cd580(u32);
	void func_ov129_020cd7b4(u32);
	void func_ov129_020cdbf4();
	void func_ov129_020cdca4();
	void func_ov129_020cf19c(u32);
	void func_ov129_020cf1ec(u32);
	void func_ov129_020cf4f0(u32);
	void func_ov129_020cfa7c();
	void func_ov129_020cff64(u32, u32);
	void func_ov129_020d0158();
	void func_ov129_020cdde4();
	void func_ov129_020cd880(u32, u32);
	void func_ov129_020cf670();
	void func_ov129_020cf814();
	void func_ov129_020cf7bc();

	void func_ov129_020d0360();
	void func_ov129_020cf70c();
	void func_ov129_020cd8f8();

	void func_ov129_020cd004();
	void func_ov129_020cd284();

	void func_ov129_020cef74(u32);
	void func_ov129_020ce8b4(u32);
	void func_ov129_020ced64(u32);
	bool func_ov129_020cec94(u32);
};
NTR_SIZE_GUARD(Object381, 0x998);

extern ObjectProfile Object381_Profile;

