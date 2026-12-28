#pragma once
#include "../StageEntity.hpp"
#include "../UnkTypes.hpp"
#include "../../Minigame/MGActor.hpp"
#include "../../AAA.hpp"

class Unk_ov128_020ee598 {
public:
	u8 _pad_000[0x30];

	Unk_ov128_020ee598();
	~Unk_ov128_020ee598();
};
NTR_SIZE_GUARD(Unk_ov128_020ee598, 0x30);

class Unk_ov128_020ecba0 {
public:
	u8 _pad_000[0x44];

	Unk_ov128_020ecba0();
};
NTR_SIZE_GUARD(Unk_ov128_020ecba0, 0x44);

// MainProfileTable slot 352  |  ov128  |  profile @ 0x021006fc
class Unk_ov128_020eca9c {
public:
	u8 _pad_000[0xc];
};

class Unk_ov128_020ecbb0 {
public:
	u8 _pad_000[0x30];
};

class Object352 : public Unk_ov128_020fde88 {
public:
	u8 _pad_2eac[0x8];
	Unk_ov128_020c218c _2eb4[4]; // 0x2eb4
	Unk_ov128_020c492c _3374[3]; // 0x3374
	Unk_ov128_020ee598 _3d40[5]; // 0x3d40
	Unk_ov128_020ecba0 _3e30; // 0x3e30

	static void *create();
	inline Object352() {};
NTR_SIZE_GUARD(Object352, 0x3e74);
	inline ~Object352() {};

	void func_ov128_020ecb90();
	void func_ov128_020ed85c();

	s32 func_ov128_020ed298();
};

extern ObjectProfile Object352_Profile;

