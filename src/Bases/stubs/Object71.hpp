#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 71  |  ov054  |  profile @ 0x02170538
class Object71 : public StageEntity {
public:
	u8 _pad_3f2[0x2];
	bool (Object71::**_3f4)(); // 0x3f4
	Collider collider; // 0x3f8
	Vec3_32 _464; // 0x464
	s32 _474; // 0x474
	u16 _478; // 0x478
	u16 _47a; // 0x47a
	s8 _47c; // 0x47c
	s8 _47d; // 0x47d
	u8 _pad_47e[0x2];
	s8 _480; // 0x480
	u8 _pad_481[0x3];

	static void *create();
	inline Object71() {};
	inline ~Object71() {};

	bool func_ov054_0216732c();

	virtual void _11();
	bool func_ov054_0216756c(bool (Object71::**)());
	void func_ov054_02167524();
	virtual s32 onDestroy();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	void func_ov054_021674ec(PlayerActor *);
	void func_ov054_02167414();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object71, 0x484);

extern ActorProfile Object71_Profile;

