#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 207  |  ov091  |  profile @ 0x0217e334
class Object207 : public Unk_ov091_0217e228 {
public:
	u16 _1278; // 0x1278
	u8 _pad_127a[0x2];

	static void *create();
	inline Object207() {};
	inline ~Object207() {};

	virtual bool onUpdate_0();
	virtual s32 onCreate();
	void func_ov091_0217e0b4();
	bool func_ov091_0217ddd0();
	bool func_ov091_0217de04();
};
NTR_SIZE_GUARD(Object207, 0x127c);

extern ActorProfile Object207_Profile;

