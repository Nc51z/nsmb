#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 190  |  ov090  |  profile @ 0x02184ed8
class Object190Rope {
public:
	Texture texture; // 0x000
	u8 _pad_08[0x10];
	UnkRopePoints points; // 0x018

	inline Object190Rope() {};
	inline ~Object190Rope() {};
};
NTR_SIZE_GUARD(Object190Rope, 0x17c);

class Object190 : public Unk_ov010_021256bc {
public:
	RotatingPlatform rotatingPlatform[3]; // 0x3f4
	Object190Rope rope; // 0x544
	u8 _pad_6c0[0x4];
	Vec3_32 pivot; // 0x6c4
	Vec2_32 pivotOffset; // 0x6d4
	s32 halfWidth; // 0x6e0
	s16 angularVelocity; // 0x6e4
	s16 angle; // 0x6e6
	u8 blockedTimer; // 0x6e8
	u8 _pad_6e9[0x3];

	static void *create();
	inline Object190() {};
	inline ~Object190() {};

	static bool loadResources();

	virtual bool onHeapCreated();
	s32 func_ov090_02180bd4();

	s32 func_ov090_02180b0c();
	void func_ov090_02180bf4(u16);

	virtual s32 onDestroy();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object190, 0x6ec);

extern ActorProfile Object190_Profile;

