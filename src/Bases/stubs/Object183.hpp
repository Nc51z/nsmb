#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 183  |  ov096  |  profile @ 0x02188040
class Object183 : public Unk_ov010_021256bc {
public:
	typedef bool (Object183::*StateFunction)(u32);

	Model model; // 0x3f4
	TextureVec3 textureVec3; // 0x484
	u8 _pad0[0x4];
	Unk_ov096_02186ce4 _4b8[4]; // 0x4b8
	u8 _pad_6e8[0x8];
	StateFunction updateFunction; // 0x6f0
	UnkPath _6f8; // 0x6f8
	u8 _pad3[0xc];
	Vec3_32 _76c; // 0x76c
	u8 _pad_77c[0x8];
	s8 updateStep; // 0x784
	u8 _pad_785[0x3];

	static void *create();
	inline Object183() {};
	inline ~Object183() {};

	virtual s32 onDestroy();
	void func_ov096_02186614();
	void func_ov096_02186a7c();

	virtual bool onHeapCreated();

	static bool loadResources();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object183, 0x788);

extern ActorProfile Object183_Profile;

