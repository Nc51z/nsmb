#pragma once
#include "../../graphics/3d/modelanm.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 96  |  ov034  |  profile @ 0x02145200
class Object96 : public StageEntity {
public:
	typedef bool (Object96::*StateFunction)(u32);

	ModelAnm _3f4;
	StateFunction updateFunction; // 0x49c
	StateFunction prevFunction; // 0x4a4
	u8 _pad_4ac[0x9];
	s8 updateStep; // 0x4b5
	u8 _pad_4b6[0x2];
	
	static void *create();
	inline Object96() {};
	inline ~Object96() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	virtual bool onHeapCreated();

	bool switchState(StateFunction, u32);
	void updateState(u32);
};

extern ActorProfile Object96_Profile;

