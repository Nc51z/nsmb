#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 164  |  ov100  |  profile @ 0x02189650
class Object164 : public Unk_ov010_021256bc {
public:
	typedef bool (Object164::*StateFunction)(u32);

	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform[2]; // 0x484
	StateFunction updateFunction; // 0x564
	s8 updateStep; // 0x56c
	u8 _56d; // 0x56d
	u8 _56e; // 0x56e
	u8 _56f; // 0x56f

	static void *create();
	inline Object164() {};
	inline ~Object164() {};

	static bool loadResources();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov100_02187814(u32);
	bool func_ov100_021878ac(u32);
};
NTR_SIZE_GUARD(Object164, 0x570);

extern ActorProfile Object164_Profile;

