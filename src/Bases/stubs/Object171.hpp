#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 171  |  ov089  |  profile @ 0x0217fba0
class Object171 : public StageEntity {
public:
	typedef bool (Object171::*StateFunction)(u32);
	typedef void (Object171::*RenderFunction)();

	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	StateFunction updateFunction; // 0x4f4
	RenderFunction renderFunction; // 0x4fc
	s32 _504; // 0x504
	s8 updateStep; // 0x508
	s8 _509; // 0x509
	s8 _50a; // 0x50a
	u8 _pad_50b[0x1];

	static void *create();
	inline Object171() {};
	inline ~Object171() {};

	static bool loadResources();
	void func_ov089_0217e42c();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	void func_ov089_0217e3c0();
	bool func_ov089_0217e430(u32);
	bool func_ov089_0217e5cc(u32);
	bool func_ov089_0217e670();
};
NTR_SIZE_GUARD(Object171, 0x50c);

extern ActorProfile Object171_Profile;

