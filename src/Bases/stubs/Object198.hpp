#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 198  |  ov088  |  profile @ 0x021822e0
struct Object198Sprite {
	Texture texture; // 0x00
	u32 parameters[9][2]; // 0x08
	u8 frames[7]; // 0x50

	static void loadResources();
	bool load();
	void init();
	void render(const Vec3_32 &, u16);
};

class Object198 : public StageEntity {
public:
	typedef bool (Object198::*StateFunction)(u32);

	Object198Sprite sprite; // 0x3f4
	RotatingPlatform rotatingPlatform; // 0x44c
	StateFunction updateFunction; // 0x4bc
	s32 _4c4; // 0x4c4
	s16 lifetime; // 0x4c8
	s16 remainingTime; // 0x4ca
	u8 verticalMode; // 0x4cc
	u8 startPlayers; // 0x4cd
	u8 lifetimeMode; // 0x4ce
	u8 requiredPlayers; // 0x4cf
	u8 inputCooldown; // 0x4d0
	u8 _4d1; // 0x4d1
	u8 riseTimer; // 0x4d2
	s8 updateStep; // 0x4d3
	u8 rising : 1; // 0x4d4
	u8 _pad_4d5[0x3];

	static void *create();
	inline Object198() {};
	inline ~Object198() {};

	static bool loadResources();

	virtual s32 onDestroy();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();

	bool switchState(StateFunction, u32);
	void updateState(u32);
	bool func_ov088_0217fc88(u32);
	bool func_ov088_0217fd2c(u32);
	bool func_ov088_02180038(u32);
	void func_ov088_0218010c(s16);
	s32 func_ov088_02180168(s32 *, u32 *, u32 *);
};
NTR_SIZE_GUARD(Object198, 0x4d8);

extern ActorProfile Object198_Profile;

