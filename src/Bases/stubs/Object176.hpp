#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 176  |  ov010  |  profile @ 0x02126e2c
class Object176 : public Unk_ov010_02126d18 {
public:
	u8 _pad_4a8[0x18];
	u32 _4c0; // 0x4c0
	u8 _pad_4c4[0x3];
	u8 _4c7; // 0x4c7
	u8 _pad_4c8[0x8];
	s16 _4d0; // 0x4d0
	s16 _4d2; // 0x4d2
	s8 _4d4; // 0x4d4
	u8 _pad_4d5[0x3];

	static void *create();
	inline Object176() {};
	inline ~Object176() {};

	void func_ov010_020e9bcc();
	bool func_ov010_020e9c8c();
	bool func_ov010_020e9d0c();

	static bool loadResources();
	bool func_ov010_020e9604(u32, u32, u32);
	void func_ov010_020e9890(u32, u32, u32);

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object176, 0x4d8);

extern ActorProfile Object176_Profile;

