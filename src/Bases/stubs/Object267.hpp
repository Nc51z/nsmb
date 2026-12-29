#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 267  |  ov010  |  profile @ 0x021291bc
class Object267 : public Actor {
public:
	Collider collider; // 0x120
	u8 _pad_18c[0x1fc];
	s32 _388; // 0x388
	u8 _pad_38c[0xc];

	static void *create();
	Object267();
	inline ~Object267() {};

	static bool loadResources();
	bool func_ov010_02121108();
	void func_ov010_02120fc4(u32);
};
NTR_SIZE_GUARD(Object267, 0x398);

extern ActorProfile Object267_Profile;

