#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 57  |  ov048  |  profile @ 0x02148a48
class Object57 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	void (Object57::**_3f4)(); // 0x3f4
	Vec3_32 _3f8[8]; // 0x3f8
	u8 _pad_478[0x60];
	s8 _4d8; // 0x4d8
	u8 _pad_4d9[0x3];

	static void *create();
	inline Object57() {};
	inline ~Object57() {};

	void func_ov048_02147fd0();

	virtual bool onUpdate_3();
	virtual bool onUpdate_defeated();
	static bool loadResources();
	void func_ov048_021483ec();
	bool func_ov048_021485f4(void (Object57::**)());
	void func_ov048_021485ac();
};
NTR_SIZE_GUARD(Object57, 0x4dc);

extern ActorProfile Object57_Profile;

