#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 230  |  ov088  |  profile @ 0x02181f00
class Object230 : public StageEntity {
public:
	RotatingPlatform rotatingPlatform[2]; // 0x3f4
	Unk_ov088_0217e550 _4d4[2]; // 0x4d4
	u8 _pad_53c[0x20];
	s16 _55c; // 0x55c
	u8 _pad_55e[0x6];
	s16 _564; // 0x564
	u8 _pad_566[0x6];

	static void *create();
	inline Object230() {};
	inline ~Object230() {};

	void func_ov088_0217de94();
	void func_ov088_0217df14();
	void func_ov088_0217df3c();
	void func_ov088_0217df78();
	void func_ov088_0217df7c();
	void func_ov088_0217dfac();
	void func_ov088_0217dfd4();
	void func_ov088_0217e054();
	void func_ov088_0217e07c();
	void func_ov088_0217e0bc();
	void func_ov088_0217e0c0();
	void func_ov088_0217e0e8();

	virtual void pendingDestroy();
	virtual s32 onDestroy();
	bool func_ov088_0217dcd8(u32);
	void func_ov088_0217de68(u32);
	void func_ov088_0217dd7c();

	static bool loadResources();
};
NTR_SIZE_GUARD(Object230, 0x56c);

extern ActorProfile Object230_Profile;

