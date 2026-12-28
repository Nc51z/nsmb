#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 183  |  ov096  |  profile @ 0x02188040
class Object183 : public Unk_ov010_021256bc {
public:
	typedef bool (Object183::*StateFunction)(u32);
	typedef void (Object183::*RenderFunction)();

	Model model; // 0x3f4
	TextureVec3 textureVec3; // 0x484
	u8 _pad0[0x4];
	Unk_ov096_02186ce4 _4b8[4]; // 0x4b8
	RenderFunction renderFunction; // 0x6e8
	StateFunction updateFunction; // 0x6f0
	UnkPath _6f8; // 0x6f8
	u8 _pad_760[0xc];
	Vec3_32 _76c; // 0x76c
	u32 _77c; // 0x77c
	s16 _780; // 0x780
	s16 _782; // 0x782
	s8 updateStep; // 0x784
	u8 _785; // 0x785
	u8 _pad_786[0x2];

	static void *create();
	inline Object183() {};
	inline ~Object183() {};

	virtual s32 onDestroy();
	void func_ov096_02186614();
	void func_ov096_02186a7c();

	virtual bool onHeapCreated();

	static bool loadResources();

	bool func_ov096_02185f3c(u32);
	bool func_ov096_021861d4(u32);
	void func_ov096_0218626c();
	void func_ov096_021863d0();
	void func_ov096_0218650c();
	void func_ov096_02186618();
	void func_ov096_02186654();
	void func_ov096_02186690();
	bool func_ov096_02186734();
	bool func_ov096_021867f0(s16 *);
	void func_ov096_02186850();
	void func_ov096_02186888();
	void func_ov096_02186930();
	void func_ov096_02186a38();
	void func_ov096_02186ab8();
	s32 func_ov096_02186b50(Vec2_32 *);

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object183, 0x788);

extern ActorProfile Object183_Profile;

