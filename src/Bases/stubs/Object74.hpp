#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 74  |  ov078  |  profile @ 0x0217b390
class Object74 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	ActiveCollider activeCollider; // 0x4bc
	u8 _pad1[0x54];

	static void *create();
	inline Object74() {};
	inline ~Object74() {};

	void func_ov078_02179f74();
	void func_ov078_0217a430();

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onRender();
	virtual void _31();
	virtual void _30();
	virtual void _25();
	virtual void _22();
	virtual void _27();
	virtual void _26();
	virtual void _24();
	static bool loadResources();
	void func_ov078_0217a8d4();
	void func_ov078_0217a888();
};
NTR_SIZE_GUARD(Object74, 0x5c0);

extern ActorProfile Object74_Profile;

