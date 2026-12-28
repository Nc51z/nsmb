#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 176  |  ov010  |  profile @ 0x02126e2c
class Object176 : public Unk_ov010_02126d18 {
public:
	typedef bool (Object176::*StateFunction)(u32);
	typedef void (Object176::*RenderFunction)();

	StateFunction platformFunction; // 0x4a8
	RenderFunction renderFunction; // 0x4b0
	s32 width; // 0x4b8
	s32 halfWidth; // 0x4bc
	s32 _4c0; // 0x4c0
	u8 touched[2]; // 0x4c4
	s8 platformStep; // 0x4c6
	u8 _4c7; // 0x4c7
	StateFunction updateFunction; // 0x4c8
	s16 _4d0; // 0x4d0
	s16 _4d2; // 0x4d2
	s8 _4d4; // 0x4d4
	u8 _pad_4d5[0x3];

	static void *create();
	inline Object176() {};
	inline ~Object176() {};

	void func_ov010_020e9bcc();
	bool func_ov010_020e9c8c(u32);
	bool func_ov010_020e9d0c(u32);

	static bool loadResources();
	bool func_ov010_020e9604();
	bool func_ov010_020e9620();
	bool func_ov010_020e9770(u32);
	void func_ov010_020e980c();
	void func_ov010_020e9890(u32);
	bool func_ov010_020e98cc(StateFunction, u32);
	void func_ov010_020e99b0();
	void func_ov010_020e9d28();
	void func_ov010_020e9d90(u32);
	bool func_ov010_020e9dcc(StateFunction, u32);

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object176, 0x4d8);

extern ActorProfile Object176_Profile;

