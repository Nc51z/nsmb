#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 259  |  ov069  |  profile @ 0x02178438
class Object259 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	Model model; // 0x4bc
	AnimationCtrl _54c; // 0x54c
	AnimationCtrl _578; // 0x578
	RotatingPlatform rotatingPlatform; // 0x5a4
	u8 _pad1[0x8];
	Collider collider; // 0x61c
	u8 _pad2[0x3c];
	Vec3_32 _6c4; // 0x6c4
	u8 _pad_6d4[0x24];
	u16 _6f8; // 0x6f8
	u8 _pad_6fa[0x4];
	u16 _6fe; // 0x6fe
	u8 _pad_700[0x8];

	static void *create();
	inline Object259() {};
	inline ~Object259() {};

	void func_ov069_021762c8();
	void func_ov069_02176424();
	void func_ov069_02176618();
	void func_ov069_021766cc();
	void func_ov069_021767b0();
	void func_ov069_021769ac();
	void func_ov069_02176ad4();
	void func_ov069_02176bd0();
	void func_ov069_02176d0c();
	void func_ov069_02176f84();
	void func_ov069_02177110();

	virtual bool onUpdate_defeated();
	virtual void _23();
	virtual void _30();
	static bool loadResources();

	virtual s32 onDestroy();
	virtual void _31();
	virtual void _26();
	bool func_ov069_02177424();
	void func_ov069_02177c08();
};
NTR_SIZE_GUARD(Object259, 0x708);

extern ActorProfile Object259_Profile;

