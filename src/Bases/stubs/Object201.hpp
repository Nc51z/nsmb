#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 201  |  ov060  |  profile @ 0x021734e0
class Object201 : public StageEntity {
public:
	Texture texture; // 0x3f4
	u8 _pad0[0x20];
	SegmentPlatform segmentPlatform[35]; // 0x41c
	Vec2_32 _136c[36]; // 0x136c
	Vec2_32 _151c[36]; // 0x151c
	Vec2_32 _16cc[137]; // 0x16cc
	u8 _pad1[0x138];

	static void *create();
	inline Object201() {};
	inline ~Object201() {};

	static bool loadResources();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object201, 0x1e70);

extern ActorProfile Object201_Profile;

