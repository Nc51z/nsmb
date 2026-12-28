#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 381  |  ov129  |  profile @ 0x021191a0
class Object381 : public Unk_ov129_020b9754 {
public:
	u8 _pad_0c0[0x324];
	u16 _3e4; // 0x3e4
	u16 _3e6; // 0x3e6
	u8 _3e8; // 0x3e8
	u8 _3e9; // 0x3e9
	u8 _pad_3ea[0x452];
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
	u8 _pad_85a[0x4a];
	u16 _8a4; // 0x8a4
	u16 _8a6; // 0x8a6
	u8 _8a8; // 0x8a8
	u8 _8a9; // 0x8a9
	u8 _8aa; // 0x8aa
	u8 _8ab; // 0x8ab
	u8 _8ac; // 0x8ac
	u8 _pad_8ad[0x7];
	s32 _8b4; // 0x8b4
	u8 _pad_8b8[0x4];
	s32 _8bc; // 0x8bc
	u8 _pad_8c0[0x4];
	s32 _8c4; // 0x8c4
	u8 _pad_8c8[0xb0];
	s32 _978; // 0x978
	u16 _97c; // 0x97c
	u8 _pad_97e[0x1a];

	static void *create();
	Object381();
	inline ~Object381() {};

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
};
NTR_SIZE_GUARD(Object381, 0x998);

extern ObjectProfile Object381_Profile;

