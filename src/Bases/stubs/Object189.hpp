#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 189  |  ov090  |  profile @ 0x02184c88
struct UnkRopeCap {
	Texture texture; // 0x00
	u32 parameters[2]; // 0x08
	s16 top; // 0x10
	s16 bottom; // 0x12
	s16 left; // 0x14
	s16 right; // 0x16
};
NTR_SIZE_GUARD(UnkRopeCap, 0x18);

class UnkRope_189 {
public:
	UnkRopeCap cap; // 0x004
	UnkRopePoints points; // 0x01c

	inline UnkRope_189() {};
	virtual ~UnkRope_189();
};
NTR_SIZE_GUARD(UnkRope_189, 0x184);

class Object189 : public Unk_ov010_021256bc {
public:
	typedef bool (Object189::*StateFunction)(u32);

	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	UnkRope_189 _544; // 0x544
	Vec3_32 _6c8; // 0x6c8
	StateFunction updateFunction; // 0x6d8
	s32 baseHeight; // 0x6e0
	s32 swingHeight; // 0x6e4
	s32 minHeight; // 0x6e8
	s32 halfWidth; // 0x6ec
	s32 platformHeight; // 0x6f0
	s16 phaseSpeed; // 0x6f4
	u16 phase; // 0x6f6
	u16 maxTilt; // 0x6f8
	u16 tilt; // 0x6fa
	s8 updateStep; // 0x6fc
	u8 ropeType; // 0x6fd
	u8 _pad_6fe[0x2];

	static void *create();
	inline Object189() {};
	inline ~Object189() {};

	static bool loadResources();

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual bool onHeapCreated();

	void func_ov090_0217f0cc();
	bool func_ov090_0217f754(u32);
	bool func_ov090_0217f78c(u32);
	bool func_ov090_0217f7e4();
	void func_ov090_0217f82c(Vec2_32 *, u16);

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object189, 0x700);

extern ActorProfile Object189_Profile;

