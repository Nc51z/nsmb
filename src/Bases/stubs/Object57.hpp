#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 57  |  ov048  |  profile @ 0x02148a48
class Object57 : public StageEntity {
public:
	u8 _pad0[0x4];
	Vec3_32 _3f8[8]; // 0x3f8
	u8 _pad1[0x64];

	static void *create();
	inline Object57() {};
	inline ~Object57() {};

	void func_ov048_02147fd0();

	virtual bool onUpdate_3();
	virtual bool onUpdate_defeated();
	static bool loadResources();
	void func_ov048_021483ec();
};
NTR_SIZE_GUARD(Object57, 0x4dc);

extern ActorProfile Object57_Profile;

