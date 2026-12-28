#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 73  |  ov034  |  profile @ 0x02145388
class Object73 : public Unk_ov010_020cee34 {
public:
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	FxRect _4bc; // 0x4bc
	FxRect _4cc; // 0x4cc
	FxRect _4dc; // 0x4dc
	bool (Object73::**_4ec)(); // 0x4ec
	s32 _4f0; // 0x4f0
	s32 _4f4; // 0x4f4
	u32 _4f8; // 0x4f8
	s32 _4fc; // 0x4fc
	s32 _500; // 0x500
	s16 _504; // 0x504
	u16 _506; // 0x506
	u16 _508; // 0x508
	u8 _pad_50a[0x2];
	u16 _50c; // 0x50c
	u8 _pad_50e[0x2];
	u16 _510; // 0x510
	u16 _512; // 0x512
	u16 _514; // 0x514
	u16 _516; // 0x516
	s8 _518; // 0x518
	u8 _pad_519[0x3];

	static void *create();
	inline Object73() {};
	inline ~Object73() {};

	bool func_ov034_021437f4();
	bool func_ov034_021438b4();
	bool func_ov034_021439a8();
	bool func_ov034_02143ad0();
	bool func_ov034_02143c40();
	bool func_ov034_02143d08();
	bool func_ov034_02143db0();
	bool func_ov034_02143f0c();
	bool func_ov034_02144030();
	bool func_ov034_021441b0();
	bool func_ov034_02144278();
	bool func_ov034_021443b8();
	bool func_ov034_021444b0();

	virtual void _36();
	static bool loadResources();

	bool func_ov034_02144794();
	bool func_ov034_02144980();
	bool func_ov034_02144800(u32);
	bool func_ov034_02144a6c(u32);

	virtual bool onHeapCreated();
	bool func_ov034_02144e5c(bool (Object73::**)());
	void func_ov034_02144e14();

	virtual bool onUpdate_0();
	bool func_ov034_0214467c(Vec3_32 *);
	bool func_ov034_021449c4();
	void func_ov034_02144d6c();
	void func_ov034_02144c08(s32);
	void func_ov034_021446c4();
	virtual s32 onRender();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object73, 0x51c);

extern ActorProfile Object73_Profile;

