#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 165  |  ov010  |  profile @ 0x02125dd8
class Object165 : public Unk_ov010_02125c9c {
public:
	typedef bool (Object165::*StateFunction)(u32);
	typedef void (Object165::*RenderFunction)();
	RenderFunction renderFunction; // 0x528
	s32 _530; // 0x530
	StateFunction updateFunction; // 0x534
	s32 _53c[2]; // 0x53c
	s32 _544; // 0x544
	s32 _548; // 0x548
	s16 _54c; // 0x54c
	s8 updateStep; // 0x54e
	u8 _54f; // 0x54f
	u8 _550; // 0x550
	u8 _pad_551[0x3];

	static void *create();
	inline Object165() {};
	inline ~Object165() {};

	static bool loadResources();
	void func_ov010_020dcb28();

	bool func_ov010_020dc970();

	virtual bool onHeapCreated();
	virtual s32 onDestroy();

	bool func_ov010_020dc99c();
	bool func_ov010_020dcee8(u32);
	bool func_ov010_020dd03c(u32);
	void func_ov010_020dcaa8();
	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	static void func_ov010_020dcb2c(Object165 *, StageActor *);
	static void func_ov010_020dcb88(Object165 *, StageActor *);
	static void func_ov010_020dcbec(Object165 *, StageActor *);
};
NTR_SIZE_GUARD(Object165, 0x554);

extern ActorProfile Object165_Profile;

