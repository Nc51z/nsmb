#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 231  |  ov097  |  profile @ 0x02188830
struct Object231Settings {
	u32 : 24;
	u32 shape : 4;
	u32 isSlow : 4;
};

struct UnkSpring231 {
	u32 _pad_00[0x7];
	u8 _pad_1c[0x3];
	u8 isFinished; // 0x1f
};

class Object231 : public StageEntity {
public:
	SegmentPlatform segmentPlatform[11]; // 0x3f4
	Vec2_32 _8c4[12]; // 0x8c4
	Vec2_32 _954[12]; // 0x954
	UnkSpring231 spring; // 0x9e4
	Texture texture; // 0xa04
	u32 textureParams[2]; // 0xa0c
	u32 paletteParams; // 0xa14
	void (Object231::*state)(); // 0xa18
	s32 stateIndex; // 0xa20
	s32 isStateNew; // 0xa24
	s32 _a28; // 0xa28
	u8 isSlow; // 0xa2c
	u8 _pad_a2d[0x3];

	static void *create();
	inline Object231() {};
	inline ~Object231() {};

	void func_ov097_0218585c();
	void func_ov097_021859b8();
	void func_ov097_021859bc();
	void func_ov097_02185a08();
	void func_ov097_02185a0c();
	void func_ov097_02185b24();
	void func_ov097_02185b28();
	void func_ov097_02185b74();

	virtual void pendingDestroy();
	virtual s32 onDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();
	void func_ov097_021857b4();
	void func_ov097_02185830(s32 index);
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object231, 0xa30);

extern ActorProfile Object231_Profile;

