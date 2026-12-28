#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 361  |  ov129  |  profile @ 0x0211b510
class Object361 : public Unk_ov129_020ba238 {
public:
	u8 _pad0[0x30];
	Vec2_32 _f3c[4]; // 0xf3c
	u8 _pad1[0x61d8];
	Vec2_32 _7144[128]; // 0x7144
	Unk_ov010_02125b30 _7744[128]; // 0x7744
	u8 _pad2[0x500];
	Vec2_32 _9844[128]; // 0x9844
	u8 _pad3[0x2708];

	static void *create();
	Object361();
	inline ~Object361() {};

	bool func_ov129_02105ae0();
	void func_ov129_02105b84();
	void func_ov129_02103550();
	bool func_ov129_0210411c();
};
NTR_SIZE_GUARD(Object361, 0xc54c);

extern ObjectProfile Object361_Profile;

