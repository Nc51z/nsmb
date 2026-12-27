#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 237  |  ov054  |  profile @ 0x0216d154
class Object237 : public Unk_ov010_02123dc4 {
public:
	u8 _pad0[0x18];
	Vec3_32 _4b4; // 0x4b4
	u8 _pad1[0x44];

	static void *create();
	inline Object237() {};
	inline ~Object237() {};

	void func_ov054_02155520();
	void func_ov054_021556c4();

	virtual bool onUpdate_5();
	virtual void _12();
	virtual void _15();
	virtual void _37();
	virtual void _36();
	virtual void _21();
	static bool loadResources();
	void func_ov054_02155058();
};
NTR_SIZE_GUARD(Object237, 0x508);

extern ActorProfile Object237_Profile;

