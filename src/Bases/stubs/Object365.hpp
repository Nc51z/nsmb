#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 365  |  ov129  |  profile @ 0x02119ba0
class Object365 : public Unk_ov129_020b9754 {
public:
	u8 _pad0[0x40];
	Unk_ov129_020c0bdc _100; // 0x100
	Unk_ov129_020bcb58 _1fc; // 0x1fc
	u8 _pad_210[0xc80];
	s32 _e90; // 0xe90
	s32 _e94; // 0xe94
	u16 _e98; // 0xe98
	u16 _e9a; // 0xe9a
	u8 _e9c; // 0xe9c
	u8 _e9d; // 0xe9d
	u8 _e9e; // 0xe9e
	u8 _e9f; // 0xe9f
	u8 _ea0; // 0xea0
	u8 _pad_ea1[0x3];
	s32 _ea4; // 0xea4
	s32 _ea8; // 0xea8
	s32 _eac; // 0xeac
	s32 _eb0; // 0xeb0
	u16 _eb4; // 0xeb4
	u8 _pad_eb6[0x2];
	u8 _eb8; // 0xeb8
	u8 _eb9; // 0xeb9
	u8 _eba; // 0xeba
	u8 _ebb; // 0xebb
	u8 _pad_ebc[0x1c4];
	s32 _1080; // 0x1080
	s32 _1084; // 0x1084
	u8 _pad_1088[0x18];

	static void *create();
	inline Object365() {};
	inline ~Object365() {};

	void func_ov129_020dcae8();
	void func_ov129_020dcb0c();
	void func_ov129_020dcb64();
	void func_ov129_020dcb9c();
	void func_ov129_020dd070();
	void func_ov129_020dd0b0();
	void func_ov129_020dd0c4();
	void func_ov129_020dddf4();
	void func_ov129_020dea74();
};
NTR_SIZE_GUARD(Object365, 0x10a0);

extern ObjectProfile Object365_Profile;

