#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 230  |  ov088  |  profile @ 0x02181f00
struct Object230Settings {
	u32 _0 : 4;
	u32 : 8;
	u32 speed : 4;
	u32 angle : 4;
	u32 closedTime : 4;
	u32 openTime : 4;
	u32 size : 4;
};

class Object230 : public StageEntity {
public:
	RotatingPlatform rotatingPlatform[2]; // 0x3f4
	Unk_ov088_0217e550 _4d4[2]; // 0x4d4
	void (Object230::*state)(); // 0x53c
	u32 stateIndex; // 0x544
	u32 isStateNew; // 0x548
	s32 timer; // 0x54c
	s32 offsets[2]; // 0x550
	s32 size; // 0x558
	s16 _55c; // 0x55c
	s16 swingSpeed; // 0x55e
	s16 swingLimit; // 0x560
	s16 swingStep; // 0x562
	s16 _564; // 0x564
	u16 swingCount; // 0x566
	u8 _568; // 0x568
	u8 _pad_569[0x3];

	static void *create();
	inline Object230() {};
	inline ~Object230() {};

	void func_ov088_0217de94();
	void func_ov088_0217df14();
	void func_ov088_0217df3c();
	void func_ov088_0217df78();
	void func_ov088_0217df7c();
	void func_ov088_0217dfac();
	void func_ov088_0217dfd4();
	void func_ov088_0217e054();
	void func_ov088_0217e07c();
	void func_ov088_0217e0bc();
	void func_ov088_0217e0c0();
	void func_ov088_0217e0e8();

	virtual void pendingDestroy();
	virtual s32 onDestroy();
	u32 func_ov088_0217dcd8(u32);
	void func_ov088_0217de68(u32);
	void func_ov088_0217dd7c();

	static bool loadResources();
	void func_ov088_0217ddec();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object230, 0x56c);

extern ActorProfile Object230_Profile;

