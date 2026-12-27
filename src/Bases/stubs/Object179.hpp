#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 179  |  ov100  |  profile @ 0x021892d8
class Object179 : public Unk_ov100_021891cc {
public:
	u8 _pad_48c[0xa];
	s16 _496; // 0x496
	s16 _498; // 0x498
	u16 _49a; // 0x49a
	u8 _pad_49c[0x6];
	u8 _4a2; // 0x4a2
	u8 _pad_4a3[0x1];
	Model model; // 0x4a4
	RotatingPlatform rotatingPlatform[4]; // 0x534

	static void *create();
	inline Object179() {};
	inline ~Object179() {};

	static bool loadResources();

	void func_ov100_0218581c();
	void func_ov100_02186778();
	void func_ov100_0218688c();
	void func_ov100_021868d0();
	void func_ov100_021869dc();
	void func_ov100_021868b0();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object179, 0x6f4);

extern ActorProfile Object179_Profile;

