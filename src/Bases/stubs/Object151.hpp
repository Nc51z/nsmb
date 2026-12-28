#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 151  |  ov054  |  profile @ 0x0216cd90
class Object151 : public StageEntity {
public:
	typedef bool (Object151::*StateFunction)(u32);

	Model model; // 0x3f4
	Animation animation; // 0x484
	StateFunction updateFunction; // 0x4a4
	StateFunction prevFunction; // 0x4ac
	Vec2_32 _4b4[2]; // 0x4b4
	Vec2_32 _4cc[2]; // 0x4cc
	u8 _pad_4e4[0x4];
	s16 spinSpeed; // 0x4e8
	s8 spinTimer; // 0x4ea
	s8 updateStep; // 0x4eb

	static void *create();
	inline Object151() {};
	inline ~Object151() {};

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();

	void func_ov054_021532bc(u32);
	bool func_ov054_02153370(u32);
	bool func_ov054_021534cc(u32);
	void func_ov054_021535cc(s16 *, s32, s32);
	bool func_ov054_02153604(u32);
	bool updateState(u32);
	bool switchState(StateFunction, u32);
};
NTR_SIZE_GUARD(Object151, 0x4ec);

extern ActorProfile Object151_Profile;

