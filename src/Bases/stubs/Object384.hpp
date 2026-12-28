#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 384  |  ov129  |  profile @ 0x0211a2ac
class Object384 : public Unk_ov129_020b9754 {
public:
	Unk_ov129_020c0bdc _0c0; // 0x0c0
	u8 _pad0[0x1c8];
	Unk_ov129_020ead58 _384[4]; // 0x384
	Unk_ov129_020ead20 _444[4]; // 0x444
	u8 _pad_504[0x9a8];
	s32 _eac; // 0xeac
	u8 _pad_eb0[0x1f0];
	u16 _10a0; // 0x10a0
	u8 _pad_10a2[0x4];
	u16 _10a6; // 0x10a6
	u8 _pad_10a8[0x2e4];

	static void *create();
	inline Object384() {};
	inline ~Object384() {};

	void func_ov129_020e770c();
	void func_ov129_020e8454();
	void func_ov129_020ea76c();
	void func_ov129_020e8418();
	bool func_ov129_020ea0f4();
};
NTR_SIZE_GUARD(Object384, 0x138c);

extern ObjectProfile Object384_Profile;

