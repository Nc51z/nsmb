#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 73  |  ov034  |  profile @ 0x02145388
class Object73 : public Unk_ov010_020cee34 {
public:
	u8 _pad_4b8[0x34];
	bool (Object73::**_4ec)(); // 0x4ec
	u8 _pad_4f0[0xc];
	s32 _4fc; // 0x4fc
	u8 _pad_500[0xc];
	u16 _50c; // 0x50c
	u8 _pad_50e[0x6];
	u16 _514; // 0x514
	u8 _pad_516[0x2];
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
	void func_ov034_02144a6c(u32);

	virtual bool onHeapCreated();
	bool func_ov034_02144e5c(bool (Object73::**)());
	void func_ov034_02144e14();

	virtual bool onUpdate_0();
	bool func_ov034_0214467c(Vec3_32 *);
	bool func_ov034_021449c4();
	void func_ov034_02144d6c();
};
NTR_SIZE_GUARD(Object73, 0x51c);

extern ActorProfile Object73_Profile;

