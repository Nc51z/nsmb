#pragma once
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 136  |  ov050  |  profile @ 0x021483b0
class Object136 : public StageEntity {
public:
	typedef bool (Object136::*StateFunction)(u32);

	ModelAnm _3fc;
	u8 _pad_49c[0x18];
	StateFunction updateFunction; // 0x4b4
	s16 updateStep; // 0x4bc
	u8 _pad_4be[0xa];
	
	static void *create();
	inline Object136() {};
	inline ~Object136() {};

	static bool loadResources();

	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};

extern ActorProfile Object136_Profile;

