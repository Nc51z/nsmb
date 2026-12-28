#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "Object240.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 241  |  ov010  |  profile @ 0x021245a8
class Object241 : public Object240 {
public:
	typedef bool (Object241::*StateFunc)(u8);

	u8 _pad_400[0x5];
	s8 _405[2]; // 0x405
	s8 _407[2]; // 0x407
	u8 _pad_409[0x9];
	u8 _412; // 0x412
	u8 _pad_413[0x9];
	Collider collider; // 0x41c
	ColliderConfig240 _488; // 0x488
	Vec3_32 _4a4; // 0x4a4
	StateFunc states[5]; // 0x4b4
	u16 _4dc; // 0x4dc
	u8 _pad_4de[0x2];
	u16 _4e0; // 0x4e0
	u16 _4e2; // 0x4e2
	u16 _4e4; // 0x4e4
	s8 steps[5]; // 0x4e6
	u8 _4eb; // 0x4eb

	static void *create();
	inline Object241() {};
	inline ~Object241() {};

	virtual void pendingDestroy();
	virtual s32 onRender();
	virtual void _21();

	bool func_ov010_020d561c(u8 index);
	void func_ov010_020d56b0();
	void func_ov010_020d56e0(u8 index);
	bool func_ov010_020d5750(StateFunc state, u8 index);

	virtual s32 onUpdate();
	virtual s32 onCreate();
	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object241, 0x4ec);

extern ActorProfile Object241_Profile;

