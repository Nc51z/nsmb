#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 383  |  ov129  |  profile @ 0x0211a78c
class Object383 : public Unk_ov129_02118440 {
public:
	u8 _pad0[0x8];
	Unk_ov127_0209f010 _984; // 0x984
	Unk_ov129_020f0ab8 _cf4[80]; // 0xcf4
	Unk_ov129_020f0ab8 _20f4[80]; // 0x20f4
	u8 _pad1[0xd8];
	Vec2_32 _35cc; // 0x35cc
	u8 _pad2[0x18];

	static void *create();
	inline Object383() {};
	inline ~Object383() {};

	void func_ov129_020eff54();
};
NTR_SIZE_GUARD(Object383, 0x35f0);

extern ObjectProfile Object383_Profile;

