#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 112  |  ov046  |  profile @ 0x02148548
class Object112 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	ActiveCollider _4bc; // 0x4bc
	s32 _56c; // 0x56c
	s32 _570; // 0x570
	s32 _574; // 0x574
	s32 _578; // 0x578
	Vec3_32 _57c; // 0x57c
	Vec3_32 _58c; // 0x58c
	Vec2_32 _59c[2]; // 0x59c
	u8 _pad_5b4[0x4];
	s32 _5b8; // 0x5b8
	u8 _pad_5bc[0x16];
	u16 _5d2; // 0x5d2
	u8 _pad_5d4[0x2];
	s8 _5d6; // 0x5d6
	s8 _5d7; // 0x5d7
	u8 _pad_5d8[0x6];
	u8 _5de; // 0x5de
	u8 _pad_5df[0x5];

	static void *create();
	inline Object112() {};
	inline ~Object112() {};

	void func_ov046_021470c8();
	void func_ov046_021471dc();
	void func_ov046_02147278();
	void func_ov046_021476a8();
	void func_ov046_02147a18();

	virtual void _21();
	virtual void onStomped();
	static bool loadResources();

	void func_ov046_02146e10();
	void func_ov046_02147f14();
	bool func_ov046_02148004();
	void func_ov046_02148024();
	bool func_ov046_02148064(u32);

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
	virtual void _23();
	virtual void onUpdate_xx();

	bool func_ov046_02147d3c();
};
NTR_SIZE_GUARD(Object112, 0x5e4);

extern ActorProfile Object112_Profile;

