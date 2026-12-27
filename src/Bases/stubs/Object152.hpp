#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 152  |  ov071  |  profile @ 0x021795d0
class Object152 : public StageEntity {
public:
	BlendModelAnm blendModelAnm; // 0x3f4
	u8 _pad0[0x1c];

	static void *create();
	Object152();
	inline ~Object152() {};

	static bool loadResources();

	virtual bool onUpdate_0();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object152, 0x4d4);

extern ActorProfile Object152_Profile;

