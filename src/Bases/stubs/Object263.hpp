#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 263  |  ov118  |  profile @ 0x0218fc30
class Object263 : public StageEntity {
public:
	u8 _pad0[0xc];

	static void *create();
	inline Object263() {};
	inline ~Object263() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	static bool loadResources();
	void func_ov118_0218c930();
	void func_ov118_0218cc80(u32);
};

extern ActorProfile Object263_Profile;

