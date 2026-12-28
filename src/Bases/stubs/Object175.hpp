#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 175  |  ov086  |  profile @ 0x0217eb60
class Object175 : public Unk_ov010_021256bc {
public:
	Model model; // 0x3f4
	TextureVec3 textureVec3; // 0x484
	u8 _pad0[0x4];
	RotatingPlatform rotatingPlatform[3]; // 0x4b8
	Vec3_32 _608; // 0x608
	s32 _618; // 0x618
	s16 _61c; // 0x61c
	s16 _61e; // 0x61e
	u8 _620; // 0x620
	u8 _621; // 0x621
	u8 _pad_622[0x2];

	static void *create();
	inline Object175() {};
	inline ~Object175() {};

	virtual s32 onDestroy();
	void func_ov086_0217e1e0();

	virtual bool onHeapCreated();
	static bool loadResources();

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	void func_ov086_0217df4c();
	void func_ov086_0217e020();
	void func_ov086_0217e1a4();
	void func_ov086_0217e054();
	void func_ov086_0217e0dc();
	void func_ov086_0217e214(u32);
};
NTR_SIZE_GUARD(Object175, 0x624);

extern ActorProfile Object175_Profile;

