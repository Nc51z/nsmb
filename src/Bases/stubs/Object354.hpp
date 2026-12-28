#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 354  |  ov128  |  profile @ 0x021005f0
class Object354 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad_2520[0x56c];
	s32 _2a8c; // 0x2a8c
	s32 _2a90; // 0x2a90
	s32 _2a94; // 0x2a94
	s32 _2a98; // 0x2a98
	u16 _2a9c; // 0x2a9c
	u16 _2a9e; // 0x2a9e
	u8 _2aa0; // 0x2aa0
	u8 _2aa1; // 0x2aa1
	u8 _2aa2; // 0x2aa2
	u8 _2aa3; // 0x2aa3
	u8 _2aa4; // 0x2aa4
	u8 _2aa5; // 0x2aa5
	u8 _pad_2aa6[0x2e];
	u16 _2ad4; // 0x2ad4
	u8 _pad_2ad6[0x2];
	u16 _2ad8; // 0x2ad8
	u8 _pad_2ada[0x1];
	u8 _2adb; // 0x2adb
	u8 _pad_2adc[0x3];
	u8 _2adf; // 0x2adf
	u8 _pad_2ae0[0x4];
	u8 _2ae4; // 0x2ae4
	u8 _pad_2ae5[0x3];

	static void *create();
	inline Object354() {};
	inline ~Object354() {};

	void func_ov128_020e9108();
	void func_ov128_020e9344();
	void func_ov128_020e9b00();
	void func_ov128_020e9be4();
	void func_ov128_020ea608();
	bool func_ov128_020ec4c4();
	void func_ov128_020ea1ac();
	void func_ov128_020ea78c();
	void func_ov128_020ea490();
	void func_ov128_020eaa20();
	void func_ov128_020e9c20();
	void func_ov128_020e9b98();
	void func_ov128_020e9184();

	void func_ov128_020e9a70();
};
NTR_SIZE_GUARD(Object354, 0x2ae8);

extern ObjectProfile Object354_Profile;

