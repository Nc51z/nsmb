#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 200  |  ov116  |  profile @ 0x0218efc0
class Object200 : public StageEntity {
public:
	Texture texture; // 0x3f4
	u8 _pad0[0x18];
	SegmentPlatform segmentPlatform[33]; // 0x414
	Vec2_32 _1284[34]; // 0x1284
	Vec2_32 _141c[34]; // 0x141c
	Vec2_32 _15b4[129]; // 0x15b4
	u8 _pad1[0x128];

	static void *create();
	inline Object200() {};
	inline ~Object200() {};

	static bool loadResources();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object200, 0x1ce8);

extern ActorProfile Object200_Profile;

