#pragma once
#include "../../Minigame/MGScene.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 335  |  ov130  |  profile @ 0x02138b58
class Object335 : public MGScene {
public:
	u8 _pad0[0x78];
	Unk_ov127_0209d2b8 _0dc; // 0x0dc
	Unk_ov130_0212af24 _1a4[4]; // 0x1a4
	Unk_ov130_0212a410 _394; // 0x394
	Unk_ov130_0212a2e8 _3dc; // 0x3dc
	Unk_02023180 _424; // 0x424
	u8 _pad_c18[0x40];
	s32 _c58; // 0xc58
	s32 _c5c; // 0xc5c
	u8 _pad_c60[0x44];

	static void *create();
	inline Object335() {};
	inline ~Object335() {};

	virtual s32 onDestroy();

	void func_ov130_0212bbbc();
};
NTR_SIZE_GUARD(Object335, 0xca4);

extern ActorProfile Object335_Profile;

