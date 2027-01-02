#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 267  |  ov010  |  profile @ 0x021291bc
class Object267 : public Actor {
public:
	typedef bool (Object267::*StateFunc)(u32);

	Collider collider; // 0x120
	u8 _pad_18c[0x1ec];
	StateFunc state; // 0x378
	StateFunc nextState; // 0x380
	s32 _388; // 0x388
	u8 _pad_38c[0x8];
	s8 step; // 0x394
	u8 _pad_395[0x3];

	static void *create();
	Object267();
	inline ~Object267() {};

	static bool loadResources();
	bool func_ov010_02121108();
	void func_ov010_02120fc4(u32);
	bool func_ov010_02120f64();
	bool func_ov010_02121024(StateFunc state, u32 arg);
	void func_ov010_021213a0(Actor *other);
};
NTR_SIZE_GUARD(Object267, 0x398);

extern ActorProfile Object267_Profile;

