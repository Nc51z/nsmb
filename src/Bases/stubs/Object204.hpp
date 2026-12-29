#pragma once
#include "../../Collision/Collider.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 204  |  ov059  |  profile @ 0x02174718
class Object203;
class Object205;
class PlayerBase;

class Unk_ov059_021727e0 {
public:
	u8 _pad_000[0x38];
};

class Object204 : public StageEntity {
public:
	typedef bool (Object204::*StateFunc)(u32);

	u32 _3f4[14]; // 0x3f4
	Collider collider; // 0x42c
	StateFunc state; // 0x498
	Object205 *nut; // 0x4a0
	Object203 *button; // 0x4a4
	PlayerBase *player; // 0x4a8
	s32 speed; // 0x4ac
	s32 height; // 0x4b0
	s8 step; // 0x4b4
	u8 timer; // 0x4b5
	s8 playerID; // 0x4b6
	u8 _4b7; // 0x4b7
	u8 _4b8; // 0x4b8
	u8 _pad_4b9[0x3];
	
	static void *create();
	inline Object204() {};
	inline ~Object204() {};

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	bool func_ov059_02173238(u32 arg);
	bool func_ov059_021732fc(u32 arg);
	bool func_ov059_0217340c(u32 arg);
	bool func_ov059_021734c8(u32 arg);
	bool func_ov059_02173568();
	bool func_ov059_02173650(u32 arg);
	bool func_ov059_0217368c(StateFunc state, u32 arg);
	virtual bool onHeapCreated();
	static bool loadResources();
};

extern ActorProfile Object204_Profile;

