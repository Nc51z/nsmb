#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 105  |  ov090  |  profile @ 0x02185478
class Object105 : public StageEntity {
public:
	u8 _pad0[0x10];
	Vec3_32 _404; // 0x404
	Vec3_32 _414; // 0x414
	u8 _pad1[0x4];
	Texture _428; // 0x428
	u8 _pad2[0x50];
	Vec3_32 _480; // 0x480
	u8 _pad3[0x4];
	SegmentPlatform segmentPlatform[3]; // 0x494
	Vec2_32 _5e4[4]; // 0x5e4
	Texture _614; // 0x614
	u8 _pad4[0x10];

	static void *create();
	inline Object105() {};
	inline ~Object105() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object105, 0x62c);

extern ActorProfile Object105_Profile;

