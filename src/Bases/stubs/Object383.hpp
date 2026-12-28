#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 383  |  ov129  |  profile @ 0x0211a78c
class Unk_ov129_020ee93c {
public:
	u8 _pad_000[0x6c];

	void func_ov129_020ee99c();
	void func_ov129_020ee9cc();
};
NTR_SIZE_GUARD(Unk_ov129_020ee93c, 0x6c);

class Unk_ov129_020ef270 {
public:
	u8 _pad_000[0x40];
};

class Object383 : public Unk_ov129_02118440 {
public:
	u8 _pad0[0x8];
	Unk_ov127_0209f010 _984; // 0x984
	Unk_ov129_020f0ab8 _cf4[80]; // 0xcf4
	Unk_ov129_020f0ab8 _20f4[80]; // 0x20f4
	Unk_ov129_020ee93c _34f4[2]; // 0x34f4
	Vec2_32 _35cc; // 0x35cc
	s32 _35d8; // 0x35d8
	s32 _35dc; // 0x35dc
	u8 _pad_35e0[0x10];

	static void *create();
	inline Object383() {};
	inline ~Object383() {};

	void func_ov129_020eff54();

	bool func_ov129_020efdb4();
	void func_ov129_020efbf4();
	void func_ov129_020efd10();
};
NTR_SIZE_GUARD(Object383, 0x35f0);

extern ObjectProfile Object383_Profile;

