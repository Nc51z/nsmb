#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 165  |  ov010  |  profile @ 0x02125dd8
class Object165 : public Unk_ov010_02125c9c {
public:
	typedef bool (Object165::*StateFunction)(u32);
	u8 _pad_528[0xc];
	StateFunction updateFunction; // 0x534
	u8 _pad_53c[0x12];
	s8 updateStep; // 0x54e
	u8 _pad_54f[0x5];

	static void *create();
	inline Object165() {};
	inline ~Object165() {};

	static bool loadResources();
	void func_ov010_020dcb28();

	bool func_ov010_020dc970();

	virtual bool onHeapCreated();
	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object165, 0x554);

extern ActorProfile Object165_Profile;

