#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 151  |  ov054  |  profile @ 0x0216cd90
class Object151 : public StageEntity {
public:
	Model model; // 0x3f4
	Animation animation; // 0x484
	u8 _pad0[0x10];
	Vec2_32 _4b4[2]; // 0x4b4
	Vec2_32 _4cc[2]; // 0x4cc
	u8 _pad1[0x8];

	static void *create();
	inline Object151() {};
	inline ~Object151() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object151, 0x4ec);

extern ActorProfile Object151_Profile;

