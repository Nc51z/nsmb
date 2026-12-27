#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 332  |  ov130  |  profile @ 0x02138ce4
class Object332 : public MGScene {
public:
	Unk_ov130_02123c78 _064[4]; // 0x064
	u8 _pad0[0x2c];

	static void *create();
	inline Object332() {};
	inline ~Object332() {};

	virtual s32 onDestroy();
	void func_ov130_0212ef6c();
};
NTR_SIZE_GUARD(Object332, 0x1d0);

extern ObjectProfile Object332_Profile;

