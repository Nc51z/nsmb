#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../../graphics/3d/modelanm.hpp"

// MainProfileTable slot 150  |  ov058  |  profile @ 0x02173680
class Object150 : public StageEntity {
public:
	typedef bool (Object150::*StateFunction)();

	ModelAnm model;
	StateFunction updateFunction; // 0x49c
	StateFunction prevFunction; // 0x4a4
	u8 _pad_4ac[0xb];
	s8 updateStep; // 0x4b7

	static void *create();
	inline Object150() {};
	inline ~Object150() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();

	bool switchState(StateFunction);
	void updateState();
};

extern ActorProfile Object150_Profile;

