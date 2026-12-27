#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 80  |  ov054  |  profile @ 0x0216cec8
class Object80 : public Unk_ov010_02123dc4 {
public:
	u8 _pad_49c[0x4];
	bool (Object80::**_4a0)(); // 0x4a0
	Collider collider; // 0x4a4
	Vec2_32 _510; // 0x510
	s32 _51c; // 0x51c
	u8 _pad_520[0x8];
	u16 _528; // 0x528
	u8 _pad_52a[0xa];
	s8 _534; // 0x534
	u8 _pad_535[0x3];

	static void *create();
	inline Object80() {};
	inline ~Object80() {};

	bool func_ov054_02153db4();
	bool func_ov054_02153ff8();
	bool func_ov054_02154090();

	virtual s32 onDestroy();
	bool func_ov054_02154360(bool (Object80::**)());
	void func_ov054_02154318();

	virtual bool onUpdate_0();
	bool func_ov054_02154208();
};
NTR_SIZE_GUARD(Object80, 0x538);

extern ActorProfile Object80_Profile;

