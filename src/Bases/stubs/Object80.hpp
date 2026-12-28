#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 80  |  ov054  |  profile @ 0x0216cec8
class Object80 : public Unk_ov010_02123dc4 {
public:
	u8 _49c; // 0x49c
	u8 _49d; // 0x49d
	u8 _pad_49e[0x2];
	bool (Object80::**_4a0)(); // 0x4a0
	Collider collider; // 0x4a4
	Vec2_32 _510; // 0x510
	s32 _51c; // 0x51c
	u32 _520; // 0x520
	u16 _524; // 0x524
	u16 _526; // 0x526
	u16 _528; // 0x528
	u16 _52a; // 0x52a
	u16 _52c; // 0x52c
	u16 _52e; // 0x52e
	u16 _530; // 0x530
	u8 _532; // 0x532
	u8 _533; // 0x533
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
	void func_ov054_0215410c();
	virtual s32 onCreate();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object80, 0x538);

extern ActorProfile Object80_Profile;

