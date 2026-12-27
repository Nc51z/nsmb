#pragma once
#include "../../graphics/3d/model.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 185  |  ov121  |  profile @ 0x0218e0d0
class Object185 : public StageEntity {
public:
	typedef bool (Object185::*StateFunction)();

	Model _3f4;
	StateFunction updateFunction; // 0x484
	u8 _pad_48c[0x19];
	s8 updateStep; // 0x4a5
	u8 _pad_4a6[0x2];

	static void *create();
	inline Object185() {};
	inline ~Object185() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();
	void func_ov121_0218d384();

	virtual bool onHeapCreated();

	bool switchState(StateFunction);
	void updateState();
};

extern ActorProfile Object185_Profile;

