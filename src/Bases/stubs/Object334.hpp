#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 334  |  ov130  |  profile @ 0x02138aa4
class Object334 : public MGScene {
public:
	Unk_ov130_021244b8 _064; // 0x064
	Unk_ov130_02123df8 _0c4[4]; // 0x0c4
	Unk_ov130_02128a94 _1e4[4]; // 0x1e4
	Unk_ov130_02128cf4 _2f4; // 0x2f4

	static void *create();
	inline Object334() {};
	inline ~Object334() {};
};
NTR_SIZE_GUARD(Object334, 0x35c);

extern ObjectProfile Object334_Profile;

