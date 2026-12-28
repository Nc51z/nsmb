#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 37  |  ov024  |  profile @ 0x0213f6d0
class Object37 : public Unk_ov010_02123dc4 {
public:
	u8 _49c; // 0x49c
	u8 _49d; // 0x49d
	u8 _pad_49e[0x2];
	AnimationCtrl animationCtrl; // 0x4a0
	bool (Object37::**_4cc)(); // 0x4cc
	u32 _4d0; // 0x4d0
	s32 _4d4; // 0x4d4
	s32 _4d8; // 0x4d8
	s32 _4dc; // 0x4dc
	u8 _pad_4e0[0x4];
	s32 _4e4; // 0x4e4
	s32 _4e8; // 0x4e8
	u16 _4ec; // 0x4ec
	u16 _4ee; // 0x4ee
	s8 _4f0; // 0x4f0
	u8 _4f1; // 0x4f1
	u8 _pad_4f2[0x2];

	static void *create();
	inline Object37() {};
	inline ~Object37() {};

	bool func_ov024_0213dd74();
	bool func_ov024_0213ddec();
	bool func_ov024_0213de60();
	bool func_ov024_0213dfa8();
	bool func_ov024_0213e04c();
	bool func_ov024_0213e0cc();

	virtual s32 onDestroy();
	virtual bool onUpdate_0();
	virtual bool onUpdate_3();
	virtual bool onUpdate_defeated();
	virtual void _21();
	virtual void _31();
	virtual void _24();
	virtual void _27();
	virtual void _26();
	static bool loadResources();
	void func_ov024_0213e290();

	void func_ov024_0213df50();
	bool func_ov024_0213e2d8(bool (Object37::**)());
	virtual bool onHeapCreated();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object37, 0x4f4);

extern ActorProfile Object37_Profile;

// MainProfileTable slot 38  |  ov024  |  profile @ 0x0213f6dc
class Object38 : public Object37 {
public:
	static void *create();
	inline Object38() {};
	inline ~Object38() {};
};
NTR_SIZE_GUARD(Object38, 0x4f4);

extern ActorProfile Object38_Profile;

