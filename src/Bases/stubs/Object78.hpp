#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 78  |  ov013  |  profile @ 0x0213bbec
class Object78 : public StageEntity {
public:
	Model model; // 0x3f4
	AnimationCtrl animationCtrl; // 0x484
	u8 _pad0[0x1c];
	Vec2_32 _4cc; // 0x4cc
	Vec2_32 _4d8; // 0x4d8
	u8 _pad1[0x10];

	static void *create();
	inline Object78() {};
	inline ~Object78() {};

	virtual bool _01();
	virtual s32 onDestroy();
	virtual void pendingDestroy();
	void func_ov013_02139004();
	void func_ov013_02139010();
};
NTR_SIZE_GUARD(Object78, 0x4f4);

extern ActorProfile Object78_Profile;

