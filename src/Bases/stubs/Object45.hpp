#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 45  |  ov057  |  profile @ 0x02175750
class Object45 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	u32 _3f4[2]; // 0x3f4
	Vec3_32 _3fc; // 0x3fc
	Unk_ov057_021754ac _40c[7]; // 0x40c
	Vec2_32 _594[32]; // 0x594
	Model model; // 0x714
	u8 _pad1[0x4];
	Vec3_32 _7a8; // 0x7a8
	u8 _pad_7b8[0xc];
	bool (Object45::*_7c4)(s32); // 0x7c4
	ModelAnm modelAnm; // 0x7cc
	Vec3_32 _874; // 0x874
	Vec3_32 _884; // 0x884
	u8 _pad_894[0x4];
	s32 _898; // 0x898
	u8 _pad_89c[0x4];
	s8 _8a0; // 0x8a0
	u8 _pad_8a1[0x7];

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
};
NTR_SIZE_GUARD(Object45, 0x8a8);

extern ActorProfile Object45_Profile;

