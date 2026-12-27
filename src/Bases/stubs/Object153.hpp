#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 153  |  ov071  |  profile @ 0x02179710
class Object153 : public StageEntity {
public:
	u8 _pad0[0x3c];

	static void *create();
	Object153();
	inline ~Object153() {};

	virtual bool onHeapCreated();
	static bool loadResources();

	virtual bool onUpdate_0();
};
NTR_SIZE_GUARD(Object153, 0x430);

extern ActorProfile Object153_Profile;

