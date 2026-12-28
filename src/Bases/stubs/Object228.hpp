#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 228  |  ov088  |  profile @ 0x02182050
struct Object228Settings {
	u32 : 16;
	u32 phase : 4;
	u32 speed : 4;
	u32 amplitude : 4;
	u32 size : 4;
};

class Object228 : public StageEntity {
public:
	Model model; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x484
	s32 amplitude; // 0x4f4
	u16 phase; // 0x4f8
	u16 speed; // 0x4fa

	static void *create();
	inline Object228() {};
	inline ~Object228() {};

	virtual void pendingDestroy();
	static bool loadResources();

	virtual s32 onDestroy();

	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object228, 0x4fc);

extern ActorProfile Object228_Profile;

