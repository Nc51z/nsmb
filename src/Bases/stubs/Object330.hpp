#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 330  |  ov130  |  profile @ 0x02138f90
class Object330 : public MGScene {
public:
	Unk_ov130_02123c78 _064[4]; // 0x064
	Unk_ov130_02134650 _1a4[2]; // 0x1a4
	u8 _pad0[0xc];

	static void *create();
	inline Object330() {};
	inline ~Object330() {};

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object330, 0x230);

extern ActorProfile Object330_Profile;

