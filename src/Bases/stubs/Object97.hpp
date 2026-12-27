#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 97  |  ov017  |  profile @ 0x02133d08
class Object97 : public StageEntity {
public:
	u8 _pad0[0xc];
	Vec3_32 _400[2]; // 0x400
	u8 _pad1[0x40];

	static void *create();
	inline Object97() {};
	inline ~Object97() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onRender();
};
NTR_SIZE_GUARD(Object97, 0x460);

extern ActorProfile Object97_Profile;

