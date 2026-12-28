#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 194  |  ov090  |  profile @ 0x02185350
class Object194Rope {
public:
	Texture texture; // 0x000
	u32 parameters[2]; // 0x008
	s16 top; // 0x010
	s16 bottom; // 0x012
	UnkRopePoints points; // 0x014

	inline Object194Rope() {};
	inline ~Object194Rope() {};
};
NTR_SIZE_GUARD(Object194Rope, 0x178);

struct Object194Rider {
	u8 timer; // 0x000
	u8 jumped; // 0x001
};

class Object194 : public Unk_ov010_021256bc {
public:
	RotatingPlatform rotatingPlatform; // 0x3f4
	Object194Rope rope; // 0x464
	Object194Rider riders[2]; // 0x5e0
	Vec3_32 ropePosition; // 0x5e4
	s32 wobble; // 0x5f4
	s32 wobbleAmplitude; // 0x5f8
	u16 wobbleAngle; // 0x5fc
	u8 _pad_5fe[0x2];

	static void *create();
	inline Object194() {};
	inline ~Object194() {};

	static bool loadResources();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();

	void func_ov090_021838b8();
	void func_ov090_021839a4();
};
NTR_SIZE_GUARD(Object194, 0x600);

extern ActorProfile Object194_Profile;

