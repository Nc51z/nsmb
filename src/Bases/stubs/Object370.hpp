#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 370  |  ov129  |  profile @ 0x0211ab44
class Object370 : public Unk_ov129_020b9754 {
public:
	Unk_ov129_020c0bdc _0c0; // 0x0c0
	u8 _pad_1bc[0x1302];
	u16 _14be; // 0x14be
	u8 _pad_14c0[0x1];
	u8 _14c1; // 0x14c1
	u8 _pad_14c2[0x2];
	u32 _14c4; // 0x14c4
	u8 _pad_14c8[0x16];
	u16 _14de; // 0x14de
	u8 _pad_14e0[0x4];
	u8 _14e4; // 0x14e4
	u8 _pad_14e5[0x203];

	static void *create();
	inline Object370() {};
	inline ~Object370() {};

	void func_ov129_020f5444();
	void func_ov129_020f7a9c();
	bool func_ov129_020f91ec();
	void func_ov129_020f6328();
	void func_ov129_020f619c();
	void func_ov129_020f823c();
	void func_ov129_020f65c8();
	void func_ov129_020f55e8();
};
NTR_SIZE_GUARD(Object370, 0x16e8);

extern ObjectProfile Object370_Profile;

