#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 105  |  ov090  |  profile @ 0x02185478
class UnkSegments_105 {
public:
	Vec3_32 _00; // 0x000
	u8 _pad_10[0x4];
	SegmentPlatform segmentPlatform[3]; // 0x014
	Vec2_32 _164[4]; // 0x164
	Texture _194; // 0x194

	inline UnkSegments_105() {};
	inline ~UnkSegments_105() {
		this->segmentPlatform[0].unlink();
		this->segmentPlatform[1].unlink();
		this->segmentPlatform[2].unlink();
	}
};

class Object105 : public StageEntity {
public:
	typedef bool (Object105::*StateFunction)(u32);
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	s16 updateStep; // 0x3fc
	u8 _pad_3fe[0x6];
	Vec3_32 _404; // 0x404
	Vec3_32 _414; // 0x414
	u8 _pad1[0x4];
	Texture _428; // 0x428
	u8 _pad2[0x50];
	UnkSegments_105 _480; // 0x480
	u8 _pad4[0x10];

	static void *create();
	inline Object105() {};
	inline ~Object105() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	static bool loadResources();

	bool switchState(StateFunction, u32);
};
NTR_SIZE_GUARD(Object105, 0x62c);

extern ActorProfile Object105_Profile;

