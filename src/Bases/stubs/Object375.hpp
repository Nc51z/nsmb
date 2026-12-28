#pragma once
#include "../StageEntity.hpp"
#include "../UnkTypes.hpp"
#include "../../system/SlotHandle.hpp"
#include "../../AAA.hpp"

class Unk_ov129_020fc7b0 {
public:
	u8 _pad_000[0x30];

	Unk_ov129_020fc7b0();
	~Unk_ov129_020fc7b0();
};
NTR_SIZE_GUARD(Unk_ov129_020fc7b0, 0x30);

class Unk_ov129_020fc778 {
public:
	u8 _pad_000[0x30];

	Unk_ov129_020fc778();
	~Unk_ov129_020fc778();
};
NTR_SIZE_GUARD(Unk_ov129_020fc778, 0x30);

// MainProfileTable slot 375  |  ov129  |  profile @ 0x0211ad68
class Object375 : public Unk_ov129_020b9754 {
public:
	SlotHandle _c0; // 0xc0
	SlotHandle _c8; // 0xc8
	SlotHandle _d0; // 0xd0
	Unk_ov129_020c0bdc _d8; // 0xd8
	u8 _pad_1d4[0x40];
	Unk_ov129_020fc7b0 _214[4]; // 0x214
	Unk_ov129_020fc778 _2d4[4]; // 0x2d4
	u8 _pad_394[0xbc0];

	static void *create();
	inline Object375() {};
NTR_SIZE_GUARD(Object375, 0xf54);
	inline ~Object375() {};
};

extern ObjectProfile Object375_Profile;

