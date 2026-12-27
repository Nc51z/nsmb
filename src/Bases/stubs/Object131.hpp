#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 131  |  ov013  |  profile @ 0x0213ba78
class Object131 : public StageEntity {
public:
	BlendModelAnm blendModelAnm; // 0x3f4
	ModelAnm modelAnm; // 0x4b8
	Model model[6]; // 0x560
	Unk_ov013_02138988 _8c0[8]; // 0x8c0
	u8 _pad_9e0[0x82];
	s16 _a62; // 0xa62
	u8 _pad_a64[0x4];
	s8 _a68; // 0xa68
	u8 _pad_a69[0x3];
	Vec3_32 _a6c; // 0xa6c
	Vec3_32 _a7c; // 0xa7c
	Vec3_32 _a8c; // 0xa8c
	Vec3_32 _a9c; // 0xa9c
	u8 _pad_aac[0xc];
	s32 _ab8; // 0xab8
	s32 _abc; // 0xabc
	u8 _pad_ac0[0x14];
	s8 _ad4; // 0xad4
	u8 _pad_ad5[0x17];
	ActiveCollider _aec; // 0xaec
	ActiveCollider _b9c; // 0xb9c
	CollisionManager collisionManager; // 0xc4c
	u8 _pad2[0x8];

	static void *create();
	inline Object131() {};
	inline ~Object131() {};

	virtual bool _01();
	virtual void pendingDestroy();
	void func_ov013_021328bc();
	void func_ov013_021328e4();
	void func_ov013_0213290c();
	void func_ov013_02137298();
	void func_ov013_021372ac();
	bool func_ov013_02137328(u32, u32);

	void func_ov013_02130010();
	void func_ov013_02130368();
	bool func_ov013_02135c90(u32, u32, u32);
	s32 func_ov013_02135d0c(u32, u32, u32);
	bool func_ov013_02135d5c(u32, u32, u32);
	void func_ov013_0213772c();
	bool func_ov013_0212fdcc(u32, u32, u32);
	bool func_ov013_0212fd78(u32, u32, u32);
	bool func_ov013_021376d8();

	virtual void _11();
	void func_ov013_021316dc();

	static bool loadResources();
	void func_ov013_02131694();
	void func_ov013_0213694c(u32);
};
NTR_SIZE_GUARD(Object131, 0xd0c);

extern ActorProfile Object131_Profile;

// MainProfileTable slot 132  |  ov013  |  profile @ 0x0213ba84
class Object132 : public StageEntity {
public:
	static void *create();
	inline Object132() {};
	inline ~Object132() {};

	static bool loadResources();
};

extern ActorProfile Object132_Profile;

// MainProfileTable slot 133  |  ov013  |  profile @ 0x0213ba90
class Object133 : public StageEntity {
public:
	static void *create();
	inline Object133() {};
	inline ~Object133() {};

	static bool loadResources();
};

extern ActorProfile Object133_Profile;

