#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 202  |  ov010  |  profile @ 0x02127478
class Object202 : public Unk_ov010_02127324 {
public:
	u8 _pad0[0x70];

	static void *create();
	inline Object202() {};
	inline ~Object202() {};

	static bool loadResources();

	bool func_ov010_020f7e48();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object202, 0x4f4);

extern ActorProfile Object202_Profile;

