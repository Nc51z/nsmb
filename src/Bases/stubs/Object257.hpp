#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 257  |  ov054  |  profile @ 0x0216d744
class Object257 : public StageEntity {
public:
	Vec2_32 _3f4; // 0x3f4

	static void *create();
	inline Object257() {};
	inline ~Object257() {};
};
NTR_SIZE_GUARD(Object257, 0x400);

class Unk_ov054_0216d774 : public Object257 {
public:
	typedef bool (Unk_ov054_0216d774::*StateFunc)();

	s32 startY; // 0x400
	u8 _pad_404[0x1];
	s8 _405[2]; // 0x405
	s8 _407[2]; // 0x407
	s8 _409[2]; // 0x409
	u8 _40b[2]; // 0x40b
	s8 _40d[2]; // 0x40d
	s8 _40f[2]; // 0x40f
	u8 _411; // 0x411
	u8 _412; // 0x412
	u8 _413; // 0x413
	u8 _pad_414[0x8];
	Collider collider; // 0x41c
	StateFunc *state; // 0x488
	Vec3_32 _48c; // 0x48c
	Vec3_32 _49c; // 0x49c
	Vec2_32 _4ac; // 0x4ac
	u16 contents; // 0x4b8
	u16 frame; // 0x4ba
	u16 frameTimer; // 0x4bc
	u16 sprite; // 0x4be
	u8 _4c0; // 0x4c0
	u8 isUsed; // 0x4c1
	u8 _4c2; // 0x4c2
	s8 playerID; // 0x4c3
	s8 step; // 0x4c4
	u8 _pad_4c5[0x3];

	inline Unk_ov054_0216d774() {};
	inline ~Unk_ov054_0216d774() {};

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov054_02157e38();
	bool func_ov054_02157fc4();
	bool func_ov054_02158150();
	void func_ov054_021581fc();
	bool func_ov054_021582b0();
	void func_ov054_021584a0();
	bool func_ov054_021584e8(StateFunc *state);
};
NTR_SIZE_GUARD(Unk_ov054_0216d774, 0x4c8);

extern ActorProfile Object257_Profile;

