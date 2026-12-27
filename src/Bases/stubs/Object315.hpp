#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 315  |  ov004  |  profile @ 0x020ccd30
class Object315 : public Actor {
public:
	u8 _pad_120[0x178];
	s32 _298; // 0x298
	u8 _pad_29c[0xc];

	static void *create();
	Object315();
	inline ~Object315() {};

	virtual s32 onDestroy();
	void func_ov004_020ccaf4();

	virtual s32 onUpdate();
	void func_ov004_020cc7ac();
	void func_ov004_020cc89c();
};
NTR_SIZE_GUARD(Object315, 0x2a8);

extern ActorProfile Object315_Profile;

