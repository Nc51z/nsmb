#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 263  |  ov118  |  profile @ 0x0218fc30
class Object263 : public StageEntity {
public:
	typedef bool (Object263::*StateFunc)(u32);

	StateFunc state; // 0x3f4
	s8 step; // 0x3fc
	s8 isOpen; // 0x3fd
	s8 isTriggered; // 0x3fe
	s8 wasTriggered; // 0x3ff

	static void *create();
	inline Object263() {};
	inline ~Object263() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual s32 onRender();
	bool func_ov118_0218c930();
	void func_ov118_0218cae4();
	bool func_ov118_0218cb3c(u32 arg);
	bool func_ov118_0218cbd0(u32 arg);
	void func_ov118_0218cc80(u32 arg);
	bool func_ov118_0218cce0(StateFunc state, u32 arg);
	static void func_ov118_0218cdb4(ActiveCollider *collider, ActiveCollider *other);
	static bool loadResources();

	bool func_ov118_0218cc64(u32 arg);
};

extern ActorProfile Object263_Profile;

