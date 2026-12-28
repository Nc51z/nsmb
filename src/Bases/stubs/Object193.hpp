#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 193  |  ov090  |  profile @ 0x02185230
class UnkRope_193 {
public:
	Texture texture; // 0x000
	u32 parameters[2]; // 0x008
	s16 top; // 0x010
	s16 bottom; // 0x012
	UnkRopePoints points; // 0x014
	Vec3_32 _17c; // 0x17c
	s32 topHeight; // 0x18c
	s32 height; // 0x190

	inline UnkRope_193() {};
	inline ~UnkRope_193() {};
};
NTR_SIZE_GUARD(UnkRope_193, 0x194);

class Object193 : public Unk_ov010_021256bc {
public:
	typedef bool (Object193::*StateFunction)(u32);

	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	UnkRope_193 _544; // 0x544
	Vec3_32 _6d8; // 0x6d8
	StateFunction updateFunction; // 0x6e8
	s32 _6f0; // 0x6f0
	s32 _6f4; // 0x6f4
	s32 _6f8; // 0x6f8
	s32 _6fc; // 0x6fc
	s32 _700; // 0x700
	s32 _704; // 0x704
	s16 _708; // 0x708
	u16 _70a; // 0x70a
	s8 updateStep; // 0x70c
	u8 _70d; // 0x70d
	u8 _pad_70e[0x2];

	static void *create();
	inline Object193() {};
	inline ~Object193() {};

	static bool loadResources();
	void func_ov090_02182c94();
	void func_ov090_021830a4();

	virtual bool onHeapCreated();

	virtual s32 onDestroy();

	void func_ov090_02182450();
	bool func_ov090_021827d4(u32);
	bool func_ov090_02182840(u32);
	bool func_ov090_021828fc(u32);
	bool func_ov090_02182970(u32);
	bool func_ov090_02182a24(u32);
	bool func_ov090_02182a90(u32);
	bool func_ov090_02182b60(u32);
	bool func_ov090_02182bd4(u32);
	void func_ov090_02182cac();
	bool func_ov090_0218306c(PlatformManager *);
	s32 func_ov090_021830f4(u16);

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object193, 0x710);

extern ActorProfile Object193_Profile;

