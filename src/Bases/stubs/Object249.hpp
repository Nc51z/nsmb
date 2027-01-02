#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 249  |  ov042  |  profile @ 0x02151d68
class Object249 : public Unk_ov042_021490d4 {
public:
	typedef bool (Object249::*StateFunc)();

	s32 _a10; // 0xa10
	s32 _a14; // 0xa14
	s32 _a18; // 0xa18
	u8 _pad_a1c[0x8];
	s32 _a24; // 0xa24
	u8 _pad_a28[0x10];
	u8 _a38; // 0xa38
	u8 _a39; // 0xa39
	u8 _a3a; // 0xa3a
	u8 _a3b; // 0xa3b
	u8 _a3c; // 0xa3c
	u8 _pad_a3d[0x2];
	s8 _a3f; // 0xa3f
	s8 _a40; // 0xa40
	u8 _pad_a41[0x3];

	static void *create();
	inline Object249() {};
	inline ~Object249() {};

	bool func_ov042_02147514();
	void func_ov042_02147538();
	bool func_ov042_02147af0(u32, u32);
	bool func_ov042_02147ea0();
	void func_ov042_02148854();
	void func_ov042_0214894c(u32, u32);
	void func_ov042_02148994(StateFunc *state);
};
NTR_SIZE_GUARD(Object249, 0xa44);

extern ActorProfile Object249_Profile;

