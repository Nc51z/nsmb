#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 355  |  ov128  |  profile @ 0x02100c00
class Object355 : public Unk_ov128_020bb3b4 {
public:
	u8 _pad_2520[0x8];
	s32 _2528; // 0x2528
	u8 _pad_252c[0xac];
	u8 _25d8; // 0x25d8
	u8 _pad_25d9[0x2];
	u8 _25db; // 0x25db
	u8 _pad_25dc[0x28];
	u16 _2604; // 0x2604
	u16 _2606; // 0x2606
	u8 _2608; // 0x2608
	u8 _2609; // 0x2609
	u8 _pad_260a[0x48e];
	s32 _2a98; // 0x2a98
	s32 _2a9c; // 0x2a9c
	s32 _2aa0; // 0x2aa0
	u16 _2aa4; // 0x2aa4
	u16 _2aa6; // 0x2aa6
	u16 _2aa8; // 0x2aa8
	u8 _pad_2aaa[0x2];
	u8 _2aac; // 0x2aac
	u8 _2aad; // 0x2aad
	u8 _pad_2aae[0x4a];
	u16 _2af8; // 0x2af8
	u8 _pad_2afa[0x2];
	u8 _2afc; // 0x2afc
	u8 _2afd; // 0x2afd
	u8 _pad_2afe[0x1];
	u8 _2aff; // 0x2aff
	u8 _pad_2b00[0x28];
	u16 _2b28; // 0x2b28
	u16 _2b2a; // 0x2b2a
	u8 _pad_2b2c[0xa];
	u8 _2b36; // 0x2b36
	u8 _2b37; // 0x2b37
	u8 _2b38; // 0x2b38
	u8 _pad_2b39[0x3];

	static void *create();
	Object355();
	inline ~Object355() {};

	void func_ov128_020f7a80();
	void func_ov128_020f7fa4();
	void func_ov128_020f890c();
	void func_ov128_020f8958();
	bool func_ov128_020fa758(u32, u32);
	bool func_ov128_020fab68();
	void func_ov128_020f7cbc();
	void func_ov128_020fa100();
	void func_ov128_020f8400();
	void func_ov128_020f7afc();
};
NTR_SIZE_GUARD(Object355, 0x2b3c);

extern ObjectProfile Object355_Profile;

