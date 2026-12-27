#pragma once
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 146  |  ov025  |  profile @ 0x02141ce4
class Object146 : public StageEntity {
public:
	typedef bool (Object146::*StateFunction)();

	ModelAnm _3f4;  // 0x3f4
	StateFunction updateFunction; // 0x49c
	u8 _pad_4a4[0x4];
	s8 updateStep; // 0x4a8
	u8 _pad_4a9[0x3];
	
	static void *create();
	inline Object146() {};
	inline ~Object146() {};

	virtual void _21();
	virtual s32 onDestroy();
	virtual void pendingDestroy();

	virtual bool onHeapCreated();

	bool switchState(StateFunction);
	void updateState();
};

extern ActorProfile Object146_Profile;

