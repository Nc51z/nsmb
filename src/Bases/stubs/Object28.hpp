#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 28  |  ov025  |  profile @ 0x02141800
class Object28 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x1c];
	Vec3_32 _4d4; // 0x4d4
	u8 _pad_4e4[0x85a];
	u16 _d3e; // 0xd3e
	u8 _pad_d40[0xb];
	u8 _d4b; // 0xd4b
	u8 _pad_d4c[0x4];

	static void *create();
	inline Object28() {};
	inline ~Object28() {};

	void func_ov025_0213d98c();
	void func_ov025_0213db80();
	void func_ov025_0213dc38();
	void func_ov025_0213ddf0();
	void func_ov025_0213df5c();
	void func_ov025_0213e398();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual void onStomped();

	void func_ov025_0213e670();
};
NTR_SIZE_GUARD(Object28, 0xd50);

extern ActorProfile Object28_Profile;

// MainProfileTable slot 30  |  ov025  |  profile @ 0x0214180c
class Object30 : public Object28 {
public:
	static void *create();
	inline Object30() {};
	inline ~Object30() {};
};
NTR_SIZE_GUARD(Object30, 0xd50);

extern ActorProfile Object30_Profile;

