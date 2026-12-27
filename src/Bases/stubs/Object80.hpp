#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 80  |  ov054  |  profile @ 0x0216cec8
class Object80 : public Unk_ov010_02123dc4 {
public:
	u8 _pad_49c[0x4];
	void (Object80::**_4a0)(); // 0x4a0
	Collider collider; // 0x4a4
	Vec2_32 _510; // 0x510
	u8 _pad_51c[0x18];
	s8 _534; // 0x534
	u8 _pad_535[0x3];

	static void *create();
	inline Object80() {};
	inline ~Object80() {};

	void func_ov054_02153db4();
	void func_ov054_02153ff8();
	void func_ov054_02154090();

	virtual s32 onDestroy();
	bool func_ov054_02154360(void (Object80::**)());
	void func_ov054_02154318();
};
NTR_SIZE_GUARD(Object80, 0x538);

extern ActorProfile Object80_Profile;

