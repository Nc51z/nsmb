#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 333  |  ov130  |  profile @ 0x02138a28
class Object333 : public MGScene {
public:
	Unk_ov130_021244b8 _064; // 0x064
	Unk_ov130_02128260 _0c4; // 0x0c4
	Unk_ov130_02128260 _108; // 0x108
	u8 _pad0[0x4];

	static void *create();
	inline Object333() {};
	inline ~Object333() {};
};
NTR_SIZE_GUARD(Object333, 0x150);

extern ObjectProfile Object333_Profile;

