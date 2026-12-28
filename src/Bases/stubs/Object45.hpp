#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

class Unk_ov057_021754ac {
public:
	u32 _0[2]; // 0x0
	Vec3_32 _8; // 0x8
	Vec3_32 _18; // 0x18
	Vec2_32 _28; // 0x28
	u8 _pad_34[0x4];

	Unk_ov057_021754ac();
	~Unk_ov057_021754ac();
};
NTR_SIZE_GUARD(Unk_ov057_021754ac, 0x38);

class Unk_ov057_02173490 {
public:
	void (Unk_ov057_02173490::*_0)(); // 0x0
	Vec3_32 _8; // 0x8
	Unk_ov057_021754ac _18[7]; // 0x18
	Vec2_32 _1a0[32]; // 0x1a0
	Model model; // 0x320
	u8 _pad_3b0[0x4];
	Vec3_32 _3b4; // 0x3b4
	u8 _pad_3c4[0xc];

	inline Unk_ov057_02173490() {};
	inline ~Unk_ov057_02173490() {};
};
NTR_SIZE_GUARD(Unk_ov057_02173490, 0x3d0);

// MainProfileTable slot 45  |  ov057  |  profile @ 0x02175750
class Object45 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	Unk_ov057_02173490 _3f4; // 0x3f4
	bool (Object45::*_7c4)(s32); // 0x7c4
	ModelAnm modelAnm; // 0x7cc
	Vec3_32 _874; // 0x874
	Vec3_32 _884; // 0x884
	s32 _894; // 0x894
	s32 _898; // 0x898
	s16 _89c; // 0x89c
	u16 _89e; // 0x89e
	s8 _8a0; // 0x8a0
	u8 _8a1; // 0x8a1
	u8 _8a2; // 0x8a2
	u8 _8a3; // 0x8a3
	u8 _8a4; // 0x8a4
	u8 _8a5; // 0x8a5
	u8 _8a6; // 0x8a6
	u8 _pad_8a7[0x1];

	static void *create();
	inline Object45() {};
	inline ~Object45() {};

	static bool loadResources();

	void func_ov057_02175128();
	bool func_ov057_02175268(bool (Object45::*)(s32), s32);
	bool func_ov057_0217522c(s32);
	virtual void _26();
	virtual void _31();
	virtual void _24();
	virtual void _22();
	virtual s32 onRender();
	bool func_ov057_02174e6c(Vec3_32 *, FxRect *);
	void func_ov057_02174ebc();
	void func_ov057_0217501c();
	void func_ov057_021750b4();
	virtual bool onHeapCreated();
	bool func_ov057_02175158();
	bool func_ov057_0217416c(s32);
	bool func_ov057_02174224(s32);
	u16 func_ov057_02174f5c();
	bool func_ov057_021748b4(s32);
	bool func_ov057_02174d58();
	virtual bool onUpdate_0();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual s32 onCreate();
	bool func_ov057_0217430c(s32);
	bool func_ov057_021749fc(s32);
	bool func_ov057_02174698(s32);
};
NTR_SIZE_GUARD(Object45, 0x8a8);

extern ActorProfile Object45_Profile;

