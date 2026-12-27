#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 170  |  ov048  |  profile @ 0x02148920
class Object170 : public StageEntity {
public:
	u8 _pad0[0x8];
	Model model; // 0x3fc
	RotatingPlatform rotatingPlatform; // 0x48c
	u8 _pad_4fc[0x8];
	s8 _504; // 0x504
	u8 _pad_505[0x3];

	static void *create();
	inline Object170() {};
	inline ~Object170() {};

	static bool loadResources();

	bool func_ov048_021478e0();

	virtual bool onHeapCreated();

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object170, 0x508);

extern ActorProfile Object170_Profile;

