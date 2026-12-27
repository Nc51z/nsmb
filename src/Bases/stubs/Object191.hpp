#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 191  |  ov090  |  profile @ 0x02185088
class Object191 : public Unk_ov010_021256bc {
public:
	typedef bool (Object191::*StateFunction)(u32);
	typedef void (Object191::*RenderFunction)();

	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	TexturePair texturePair; // 0x544
	u8 _pad_564[0x14];
	RenderFunction renderFunction; // 0x578
	StateFunction updateFunction; // 0x580
	s32 _588; // 0x588
	s32 _58c; // 0x58c
	s32 _590; // 0x590
	s32 _594; // 0x594
	s16 _598; // 0x598
	s8 updateStep; // 0x59a
	u8 _59b; // 0x59b
	u8 _59c; // 0x59c
	u8 _59d; // 0x59d
	u8 _59e; // 0x59e
	u8 _59f; // 0x59f

	static void *create();
	inline Object191() {};
	inline ~Object191() {};

	virtual s32 onDestroy();
	static bool loadResources();
	void func_ov090_02181ea8();
	void func_ov090_02181ce4();

	virtual void damagePlayer(ActiveCollider *, PlayerBase *);
	virtual bool onHeapCreated();

	void func_ov090_02181d08();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	static void func_ov090_02181d38(ActiveCollider *, ActiveCollider *);
	void func_ov090_02181e78();
	void func_ov090_02181c94(Vec2_32, s32);
	void func_ov090_02181bac(s32);
	s32 func_ov090_02181ad8();
	bool func_ov090_0218199c(u32);
	void func_ov090_02181a80();
	void func_ov090_02181b30();
	bool func_ov090_02181580(u32);
	bool func_ov090_021815f4(u32);
	bool func_ov090_021816f8(u32);
	bool func_ov090_02181814(u32);
	bool func_ov090_021818ac(u32);
};
NTR_SIZE_GUARD(Object191, 0x5a0);

extern ActorProfile Object191_Profile;

