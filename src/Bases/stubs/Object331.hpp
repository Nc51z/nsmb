#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 331  |  ov130  |  profile @ 0x02138c20
class Object331 : public MGScene {
public:
	Unk_ov130_0212da98 _064; // 0x064
	Unk_ov130_02123c78 _278[4]; // 0x278
	Unk_ov130_0212de7c _3b8[5]; // 0x3b8
	Unk_ov130_0212dc10 _548; // 0x548
	Unk_ov130_0212dc10 _598; // 0x598
	Unk_ov130_021244b8 _5e8; // 0x5e8
	Unk_ov130_0212421c _648; // 0x648
	u8 _pad0[0x8];

	static void *create();
	inline Object331() {};
	inline ~Object331() {};

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object331, 0x6a4);

extern ObjectProfile Object331_Profile;

