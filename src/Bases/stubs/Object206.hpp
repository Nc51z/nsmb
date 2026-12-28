#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 206  |  ov054  |  profile @ 0x0216d3b4
class Object206 : public StageEntity {
public:
	typedef bool (Object206::*StateFunc)();

	StateFunc *state; // 0x3f4
	u64 activeEvents; // 0x3f8
	u32 width; // 0x400
	u32 height; // 0x404
	u32 isInverted; // 0x408
	u32 tileType; // 0x40c
	u32 isOneShot; // 0x410
	u32 pattern; // 0x414
	u16 isShown; // 0x418
	s8 step; // 0x41a
	u8 _pad_41b[0x1];

	static void *create();
	inline Object206() {};
	inline ~Object206() {};

	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov054_02156890();
	void func_ov054_021569cc(u32 show, u32 isSilent);
	void func_ov054_02156c90();
	bool func_ov054_02156cd8(StateFunc *state);
};

extern ActorProfile Object206_Profile;

