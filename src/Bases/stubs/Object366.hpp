#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 366  |  ov129  |  profile @ 0x0211a460
class Object366 : public Unk_ov129_02118440 {
public:
	typedef bool (Object366::*StateTest)();
	Unk_ov127_0209f010 _97c; // 0x97c
	Unk_ov129_020c0bdc _cec; // 0xcec
	u8 _pad0[0x40];
	Unk_ov129_020bcb58 _e28; // 0xe28
	u8 _pad_e3c[0x22c];
	s32 _1068; // 0x1068
	s32 _106c; // 0x106c
	u8 _pad_1070[0x6];
	u16 _1076; // 0x1076
	u16 _1078; // 0x1078
	u16 _107a; // 0x107a
	u16 _107c; // 0x107c
	u16 _107e; // 0x107e
	u8 _pad_1080[0x1d];
	u8 _109d; // 0x109d
	u8 _pad_109e[0x2];
	u8 _10a0; // 0x10a0
	u8 _pad_10a1[0x3];

	static void *create();
	inline Object366() {};
	inline ~Object366() {};

	void func_ov129_020eb320();
	void func_ov129_020eb558();
	void func_ov129_020eb6e4();
	void func_ov129_020ebecc(u32, u32);
	void func_ov129_020ebf34();
	void func_ov129_020eb0f4();
	void func_ov129_020eaeb0();
	void func_ov129_020eae48();
	void func_ov129_020ebf84();
	void func_ov129_020ebac4();

	void func_ov129_020ebe64(u32, u32);
	void func_ov129_020ebf9c();
	void func_ov129_020ebd5c();

	void func_ov129_020eb6e8();

	void func_ov129_020ebe88();
};
NTR_SIZE_GUARD(Object366, 0x10a4);

extern ObjectProfile Object366_Profile;

