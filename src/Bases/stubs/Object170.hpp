#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 170  |  ov048  |  profile @ 0x02148920
class Object170 : public StageEntity {
public:
	typedef bool (Object170::*StateFunction)(u32);
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	Model model; // 0x3fc
	RotatingPlatform rotatingPlatform; // 0x48c
	u8 _pad_4fc[0x4];
	s16 _500; // 0x500
	s16 _502; // 0x502
	s8 updateStep; // 0x504
	s8 _505; // 0x505
	u8 _pad_506[0x2];

	static void *create();
	inline Object170() {};
	inline ~Object170() {};

	static bool loadResources();

	bool func_ov048_021478e0(u32);

	virtual bool onHeapCreated();

	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov048_02147948(u32);
	void func_ov048_02147a34();
};
NTR_SIZE_GUARD(Object170, 0x508);

extern ActorProfile Object170_Profile;

