#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 72  |  ov054  |  profile @ 0x0217067c
class Object72 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	bool (Object72::**_3f4)(); // 0x3f4
	Collider collider; // 0x3f8
	Vec3_32 _464; // 0x464
	s32 _474; // 0x474
	u16 _478; // 0x478
	u8 _pad_47a[0x2];
	s8 _47c; // 0x47c
	s8 _47d; // 0x47d
	s8 _47e; // 0x47e
	u8 _pad_47f[0x1];

	static void *create();
	inline Object72() {};
	inline ~Object72() {};

	bool func_ov054_02167900();
	bool func_ov054_02167a30(bool (Object72::**)());
	void func_ov054_021679e8();
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object72, 0x480);

extern ActorProfile Object72_Profile;

