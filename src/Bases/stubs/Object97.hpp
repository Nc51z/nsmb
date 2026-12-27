#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 97  |  ov017  |  profile @ 0x02133d08
class Object97 : public StageEntity {
public:
	typedef bool (Object97::*StateFunction)(u32);
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	u8 _pad_3fc[0x4];
	Vec3_32 _400[2]; // 0x400
	u8 _pad_420[0x3d];
	s8 updateStep; // 0x45d
	u8 _pad_45e[0x2];

	static void *create();
	inline Object97() {};
	inline ~Object97() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onRender();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};
NTR_SIZE_GUARD(Object97, 0x460);

extern ActorProfile Object97_Profile;

