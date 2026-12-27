#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 263  |  ov118  |  profile @ 0x0218fc30
class Object263 : public StageEntity {
public:
	u8 _pad_3f2[0xa];
	s8 _3fc; // 0x3fc
	u8 _pad_3fd[0x1];

	static void *create();
	inline Object263() {};
	inline ~Object263() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onUpdate_0();
	static bool loadResources();
	void func_ov118_0218c930();
	void func_ov118_0218cc80(u32);

	bool func_ov118_0218cc64();
};

extern ActorProfile Object263_Profile;

