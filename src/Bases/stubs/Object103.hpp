#pragma once
#include "../../graphics/3d/model.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 103  |  ov121  |  profile @ 0x0218dfa8
class Object103 : public StageEntity {
public:
	typedef bool (Object103::*StateFunction)();

	Model _3f4;
	StateFunction updateFunction; // 0x484
	u8 _pad_48c[0x19];
	s8 updateStep; // 0x4a5
	u8 _pad_4a6[0x2];
    u8 _4a8;
    u8 _4a9;
	u8 _pad1[0x2];
	
	static void *create();
	inline Object103() {};
	inline ~Object103() {};

	virtual void _21();
	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();

	bool switchState(StateFunction);
	void updateState();
};

extern ActorProfile Object103_Profile;

