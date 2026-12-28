#pragma once
#include "../../graphics/3d/model.hpp"
#include "../../graphics/3d/texture.hpp"
#include "../StageEntity.hpp"
#include "../../AAA.hpp"

// MainProfileTable slot 232  |  ov098  |  profile @ 0x02189718
struct Object232Settings {
	u32 : 24;
	u32 height : 4;
	u32 width : 4;
};

struct UnkSpring232 {
	s32 value; // 0x00
	u32 _04; // 0x04
	u32 _08; // 0x08
	u32 _0c; // 0x0c
	u32 _10; // 0x10
	u32 _14; // 0x14
	u32 _18; // 0x18
	u16 _1c; // 0x1c
	u8 _1e; // 0x1e
	u8 _1f; // 0x1f

	inline UnkSpring232 &operator=(const UnkSpring232 &other)
	{
		value = other.value;
		_04 = other._04;
		_08 = other._08;
		_0c = other._0c;
		_10 = other._10;
		_14 = other._14;
		_18 = other._18;
		_1c = other._1c;
		_1e = other._1e;
		_1f = other._1f;
		return *this;
	}
};

class UnkRope232 {
public:
	Texture texture; // 0x000
	u8 _pad_008[0x8];
	Vec2_32 points[4]; // 0x010
	Vec2_32 _40[15]; // 0x040
	u8 _pad_0f4[0x40];
	u8 state; // 0x134
	u8 _pad_135[0x3];

	inline UnkRope232() {};
	inline ~UnkRope232() {};
};

class Object232 : public StageEntity {
public:
	DeformingPlatform platform; // 0x3f4
	UnkRope232 rope; // 0x494
	UnkSpring232 springs[2]; // 0x5cc
	Model model; // 0x60c
	RotatingPlatform ends[2]; // 0x69c
	Vec2_32 points[4]; // 0x77c
	s32 halfWidth; // 0x7ac
	u8 playerMask; // 0x7b0
	u8 _pad_7b1[0x3];

	static void *create();
	inline Object232() {};
	inline ~Object232() {};

	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	Vec2_32 func_ov098_02187d20(u32 isSecond);
	static bool loadResources();
};

extern ActorProfile Object232_Profile;

