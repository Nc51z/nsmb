#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../../graphics/3d/modelanm.hpp"

// MainProfileTable slot 312  |  ov009  |  profile @ 0x020db0b0
class Object312 : public Actor {
public:
	ModelAnm model;
	u8 _pad_1c8[0x4];
	s32 _1cc; // 0x1cc
	static void *create();
	inline Object312() {};
	inline ~Object312() {};

	virtual void pendingDestroy();
	virtual s32 onDestroy();
	static bool loadResources();

	void func_ov009_020d8f1c();
};

extern ActorProfile Object312_Profile;

