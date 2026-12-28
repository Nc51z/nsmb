#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 201  |  ov060  |  profile @ 0x021734e0
class Object201 : public StageEntity {
public:
	Texture texture; // 0x3f4
	u8 _pad0[0x10];
	FxRect viewRect; // 0x40c
	SegmentPlatform segmentPlatform[35]; // 0x41c
	Vec2_32 _136c[36]; // 0x136c
	Vec2_32 _151c[36]; // 0x151c
	Vec2_32 _16cc[137]; // 0x16cc
	s32 _1d38[36]; // 0x1d38
	s32 _1dc8[36]; // 0x1dc8
	u8 _1e58[2]; // 0x1e58
	u8 _pad_1e5a[0x2];
	u32 _1e5c; // 0x1e5c
	Vec2_32 *_1e60; // 0x1e60
	Vec2_32 *_1e64; // 0x1e64
	SegmentPlatform *_1e68; // 0x1e68
	u8 _1e6c; // 0x1e6c
	u8 _pad_1e6d[0x3];

	static void *create();
	inline Object201() {};
	inline ~Object201() {};

	virtual bool _01();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	void func_ov060_02172e5c();
	void func_ov060_02172e9c();
	void func_ov060_02172ef8();
	void func_ov060_02172f90();
	void func_ov060_02173028();
	void func_ov060_02173280();
	void func_ov060_021732f8();

	static bool loadResources();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object201, 0x1e70);

extern ActorProfile Object201_Profile;

