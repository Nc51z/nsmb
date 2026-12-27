#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "Object240.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 241  |  ov010  |  profile @ 0x021245a8
class Object241 : public Object240 {
public:
	u8 _pad0[0x1c];
	Collider collider; // 0x41c
	u8 _pad1[0x1c];
	Vec3_32 _4a4; // 0x4a4
	u8 _pad_4b4[0x30];
	u16 _4e4; // 0x4e4
	u8 _pad_4e6[0x6];

	static void *create();
	inline Object241() {};
	inline ~Object241() {};

	virtual void pendingDestroy();
	virtual s32 onRender();
	virtual void _21();

	void func_ov010_020d56b0();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object241, 0x4ec);

extern ActorProfile Object241_Profile;

