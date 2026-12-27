#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 192  |  ov049  |  profile @ 0x02147ff0
class Object192 : public Unk_ov010_021256bc {
public:
	typedef bool (Object192::*StateFunction)(u32);

	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	TexturePair texturePair; // 0x544
	u8 _pad_564[0x1c];
	StateFunction updateFunction; // 0x580
	u8 _pad_588[0x8];
	s32 _590; // 0x590
	u8 _pad_594[0x6];
	s8 updateStep; // 0x59a
	u8 _pad_59b[0x2];
	u8 _59d; // 0x59d
	u8 _pad_59e[0x2];

	static void *create();
	inline Object192() {};
	inline ~Object192() {};

	virtual s32 onDestroy();
	static bool loadResources();
	void func_ov049_02147ea8();
	void func_ov049_02147ce4();

	bool func_ov049_021478a0();
	bool func_ov049_02147a7c();
	void func_ov049_02147bac(u32);

	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual bool onHeapCreated();

	void func_ov049_02147d08();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object192, 0x5a0);

extern ActorProfile Object192_Profile;

