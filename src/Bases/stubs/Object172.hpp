#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 172  |  ov106  |  profile @ 0x0218ad60
class Object172 : public Unk_ov010_021256bc {
public:
	typedef bool (Object172::*StateFunction)(u32);

	Model model; // 0x3f4
	Texture texture; // 0x484
	u8 _pad_48c[0x10];
	StateFunction updateFunction; // 0x49c
	u8 _pad_4a4[0x8];
	Vec3_32 _4ac; // 0x4ac
	u8 _pad_4bc[0x1a];
	s8 updateStep; // 0x4d6
	u8 _pad_4d7[0x5];

	static void *create();
	inline Object172() {};
	inline ~Object172() {};

	virtual s32 onDestroy();
	void func_ov106_0218aad4();
	void func_ov106_0218a6a8();

	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object172, 0x4dc);

extern ActorProfile Object172_Profile;

