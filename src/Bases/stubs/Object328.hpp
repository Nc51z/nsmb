#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 328  |  ov130  |  profile @ 0x021388c4
class Object328 : public MGScene {
public:
	Unk_ov130_021244b8 _064; // 0x064
	Unk_ov130_021276fc _0c4; // 0x0c4
	Unk_ov130_021276fc _108; // 0x108
	Unk_ov130_021275b8 _14c; // 0x14c

	static void *create();
	inline Object328() {};
	inline ~Object328() {};
};
NTR_SIZE_GUARD(Object328, 0x1a0);

extern ActorProfile Object328_Profile;

