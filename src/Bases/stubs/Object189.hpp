#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 189  |  ov090  |  profile @ 0x02184c88
class UnkRope_189 {
public:
	Texture texture; // 0x004
	u8 _pad_0c[0x10];
	UnkRopePoints points; // 0x01c
	u8 _pad_180[0x4];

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
	u8 _pad_6e0[0x1c];
	s8 updateStep; // 0x6fc
	u8 _pad_6fd[0x3];

	static void *create();
	inline Object189() {};
	inline ~Object189() {};

	static bool loadResources();

	virtual s32 onDestroy();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object189, 0x700);

extern ActorProfile Object189_Profile;

