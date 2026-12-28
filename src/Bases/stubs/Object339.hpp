#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 339  |  ov126  |  profile @ 0x0209a840
class Unk_ov126_020986e0 {
public:
	u8 _pad_000[0x10];
};

class Unk_ov126_02098854 {
public:
	u8 _pad_000[0x24];
};
NTR_SIZE_GUARD(Unk_ov126_02098854, 0x24);

class Unk_ov126_0209a698 {
public:
	u8 _pad_000[0x10];
};

class Object339 : public MGScene {
public:
	u8 _pad_064[0xac];
	s32 _110; // 0x110
	s32 _114; // 0x114
	u8 _pad_118[0x24c];
	u8 _364; // 0x364
	u8 _pad_365[0xa3];
	s32 _408; // 0x408
	u8 _pad_40c[0x18];

	static void *create();
	Object339();
	inline ~Object339() {};

	void func_ov126_02098e60();
	void func_ov126_02099484();
	void func_ov126_020994fc();
	bool func_ov126_02099810();
	void func_ov126_02099500();
	void func_ov126_02099510(u32);

	void func_ov126_02099cbc();
	void func_ov126_02099d1c();
	bool func_ov126_02099394();

	void func_ov126_02099794();

	void func_ov126_02099770();
};
NTR_SIZE_GUARD(Object339, 0x424);

extern ActorProfile Object339_Profile;

