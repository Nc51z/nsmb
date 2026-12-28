#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 193  |  ov090  |  profile @ 0x02185230
class UnkRope_193 {
public:
	Texture texture; // 0x000
	u8 _pad_08[0xc];
	UnkRopePoints points; // 0x014
	u8 _pad_178[0x4];
	Vec3_32 _17c; // 0x17c

	inline UnkRope_193() {};
	inline ~UnkRope_193() {};
};
NTR_SIZE_GUARD(UnkRope_193, 0x18c);

class Object193 : public Unk_ov010_021256bc {
public:
	typedef bool (Object193::*StateFunction)(u32);

	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	UnkRope_193 _544; // 0x544
	u8 _pad4[0x8];
	Vec3_32 _6d8; // 0x6d8
	StateFunction updateFunction; // 0x6e8
	u8 _pad_6f0[0x1c];
	s8 updateStep; // 0x70c
	u8 _pad_70d[0x3];

	static void *create();
	inline Object193() {};
	inline ~Object193() {};

	static bool loadResources();
	void func_ov090_02182c94();
	bool func_ov090_021830a4();

	virtual bool onHeapCreated();

	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object193, 0x710);

extern ActorProfile Object193_Profile;

