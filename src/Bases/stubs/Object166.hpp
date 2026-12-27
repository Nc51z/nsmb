#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slots 166, 167 share this class.
// ov010  |  vtable @ 0x02125f40
class Object166 : public Unk_ov010_02125b80 {
public:
	typedef bool (Object166::*StateFunction)(u32);
	typedef void (Object166::*RenderFunction)();
	u8 _pad_41c[0xa0];
	StateFunction updateFunction; // 0x4bc
	RenderFunction renderFunction; // 0x4c4
	Collider collider; // 0x4cc
	FxRect _538; // 0x538
	s32 _548; // 0x548
	s32 _54c; // 0x54c
	s32 _550[2]; // 0x550
	s32 _558; // 0x558
	s32 _55c; // 0x55c
	s16 _560; // 0x560
	s16 _562; // 0x562
	s8 updateStep; // 0x564
	u8 _565; // 0x565
	u8 _pad_566[0x2];

	static void *create();
	inline Object166() {};
	inline ~Object166() {};

	static void *create2();

	void func_ov010_020dda54();

	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);

	virtual bool _01();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	static void func_ov010_020dda58(Object166 *, PlayerActor *);
	static void func_ov010_020ddb30(Object166 *, StageActor *);
	static void func_ov010_020ddb68(Object166 *, StageActor *);
	bool func_ov010_020dd7e0(u32);
	bool func_ov010_020dd910(u32);
	void func_ov010_020dd9c8();
};
NTR_SIZE_GUARD(Object166, 0x568);

extern ActorProfile Object167_Profile;
extern ActorProfile Object166_Profile;
