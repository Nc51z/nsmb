#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 112  |  ov046  |  profile @ 0x02148548
class Object112 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	ActiveCollider activeCollider; // 0x4bc
	u8 _pad1[0x10];
	Vec3_32 _57c; // 0x57c
	Vec3_32 _58c; // 0x58c
	Vec2_32 _59c[2]; // 0x59c
	u8 _pad2[0x30];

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
};
NTR_SIZE_GUARD(Object112, 0x5e4);

extern ActorProfile Object112_Profile;

