#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

struct Unk_Object356 {
	Vec2_32 _000[40]; // 0x000
	Vec2_32 _1e0[40]; // 0x1e0
	Vec2_32 _3c0[40]; // 0x3c0
	u8 _pad_5a0[0x120];
	struct {
		Vec2_32 _0[40];
		Vec2_32 _1e0[40];
	} _6c0; // 0x6c0
	u8 _pad_a80[0x1d8];
};
NTR_SIZE_GUARD(Unk_Object356, 0xc58);

// MainProfileTable slot 356  |  ov128  |  profile @ 0x02100938
class Unk_ov128_020f4730 {
public:
	u8 _pad_000[0x4];
	s32 _004; // 0x004
	u8 _pad_008[0x14];
	s32 _01c; // 0x01c
	u8 _pad_020[0x64];
	s32 _084; // 0x084
	u8 _pad_088[0x4];

	void func_ov128_020f4730();
};
NTR_SIZE_GUARD(Unk_ov128_020f4730, 0x8c);

class Object356 : public Unk_ov128_020bb3b4 {
public:
	Unk_ov128_020f553c _2520[20]; // 0x2520
	Unk_Object356 _3010; // 0x3010

	static void *create();
	inline Object356() {};
	inline ~Object356() {};
};
NTR_SIZE_GUARD(Object356, 0x3c68);

extern ObjectProfile Object356_Profile;

