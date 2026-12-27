#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 57  |  ov048  |  profile @ 0x02148a48
class Object57 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	bool (Object57::**_3f4)(); // 0x3f4
	Vec3_32 _3f8[8]; // 0x3f8
	u8 _pad_478[0x10];
	u16 _488[8]; // 0x488
	u8 _pad_498[0x10];
	u16 _4a8[8]; // 0x4a8
	u16 _4b8[8]; // 0x4b8
	u8 _pad_4c8[0x2];
	u16 _4ca; // 0x4ca
	u8 _pad_4cc[0xc];
	s8 _4d8; // 0x4d8
	u8 _pad_4d9[0x3];

	static void *create();
	inline Object57() {};
	inline ~Object57() {};

	bool func_ov048_02147fd0();

	virtual bool onUpdate_3();
	virtual bool onUpdate_defeated();
	static bool loadResources();
	void func_ov048_021483ec();
	bool func_ov048_021485f4(bool (Object57::**)());
	void func_ov048_021485ac();

	virtual bool onUpdate_0();
	bool func_ov048_021482ec(s32);
	virtual void _31();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
};
NTR_SIZE_GUARD(Object57, 0x4dc);

extern ActorProfile Object57_Profile;

