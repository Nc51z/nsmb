#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slots 285, 286 share this class.
// ov054  |  vtable @ 0x0217040c
class Unk_ov054_02166794 {
public:
	typedef bool (Unk_ov054_02166794::*StateTest)();
	u8 _pad_000[0x100];
	StateTest _100; // 0x100
	u8 _pad_108[0x10];

	void func_ov054_02166794(u32, u32);
};
NTR_SIZE_GUARD(Unk_ov054_02166794, 0x118);

class Object285 : public StageEntity {
public:
	static void *create();
	static void *create2();
	inline Object285() {};
	inline ~Object285() {};

	virtual s32 onCreate();

	void func_ov054_02166868();
};

extern ActorProfile Object286_Profile;
extern ActorProfile Object285_Profile;
