#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 186  |  ov088  |  profile @ 0x021821a0
class Object186 : public Unk_ov010_021256bc {
public:
	typedef bool (Object186::*StateFunction)(u32);
	typedef void (Object186::*RenderFunction)();

	Model model; // 0x3f4
	TextureVec3 textureVec3; // 0x484
	u8 _pad_4b4[0x4];
	RenderFunction renderFunction; // 0x4b8
	StateFunction updateFunction; // 0x4c0
	RotatingPlatform rotatingPlatform[4]; // 0x4c8
	s32 _688; // 0x688
	s16 _68c; // 0x68c
	s8 updateStep; // 0x68e
	u8 _pad_68f[0x1];

	static void *create();
	inline Object186() {};
	inline ~Object186() {};

	virtual s32 onDestroy();
	void func_ov088_0217f300();
	void func_ov088_0217f0b0();

	virtual bool onHeapCreated();

	static bool loadResources();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov088_0217ed20(u32);
	bool func_ov088_0217ede8(u32);
	void func_ov088_0217ee80();
	void func_ov088_0217eeb4();
	void func_ov088_0217f074();
	void func_ov088_0217eee8();
	void func_ov088_0217ef5c();
	void func_ov088_0217f0e4();
	void func_ov088_0217f258();
};
NTR_SIZE_GUARD(Object186, 0x690);

extern ActorProfile Object186_Profile;

