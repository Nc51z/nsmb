#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 301  |  ov025  |  profile @ 0x02141a50
class Object301 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];

	static void *create();
	inline Object301() {};
	inline ~Object301() {};

	static bool loadResources();

	virtual bool onUpdate_0();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object301, 0x4bc);

extern ActorProfile Object301_Profile;

