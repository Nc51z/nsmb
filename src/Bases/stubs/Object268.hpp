#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 268  |  ov010  |  profile @ 0x021271dc
class Object268 : public StageEntity {
public:
	typedef bool (Object268::*StateFunc)();

	StateFunc *state; // 0x3f4
	u32 _3f8; // 0x3f8
	u32 _3fc; // 0x3fc
	u32 _400; // 0x400
	u32 _404; // 0x404
	u32 _408; // 0x408
	u16 _40c; // 0x40c
	u16 _40e; // 0x40e
	u8 _410; // 0x410
	s8 step; // 0x411
	u8 _pad_412[0x2];

	static void *create();
	inline Object268() {};
	inline ~Object268() {};

	bool func_ov010_020f5a10();
	bool func_ov010_020f5af8();
	void func_ov010_020f5bb4();
	bool func_ov010_020f5bfc(StateFunc *state);
	static void func_ov010_020f5c88(ActiveCollider *self, ActiveCollider *other);

	virtual bool onUpdate_0();
	virtual s32 onCreate();
};

extern ActorProfile Object268_Profile;

