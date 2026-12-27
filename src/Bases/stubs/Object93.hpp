#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 93  |  ov040  |  profile @ 0x021469b0
class Object93 : public Unk_ov010_02123dc4 {
public:
	u8 _pad0[0xc];
	Vec3_32 _4a8; // 0x4a8
	Vec3_32 _4b8; // 0x4b8
	Vec3_32 _4c8; // 0x4c8
	Unk_0200ac90 _4d8; // 0x4d8
	u8 _pad1[0x30];

	static void *create();
	inline Object93() {};
	inline ~Object93() {};

	void func_ov040_021455f0();
	void func_ov040_0214560c();
	void func_ov040_02145dec();

	virtual bool onUpdate_0();
	virtual void _12();
	virtual void _21();
	static bool loadResources();
	void func_ov040_021461f4();
};
NTR_SIZE_GUARD(Object93, 0x538);

extern ActorProfile Object93_Profile;

