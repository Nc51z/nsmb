#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 269  |  ov089  |  profile @ 0x0217fcf0
class Object269 : public StageEntity {
public:
	AnimationCtrl animationCtrl; // 0x3f4
	Collider collider; // 0x420
	ModelAnm modelAnm; // 0x48c
	Vec3_32 _534; // 0x534
	Vec3_32 _544; // 0x544
	Vec3_32 _554; // 0x554
	SegmentPlatform _564; // 0x564
	SegmentPlatform _5d4; // 0x5d4
	SegmentPlatform _644; // 0x644
	u8 _pad0[0x44];

	static void *create();
	inline Object269() {};
	inline ~Object269() {};

	void func_ov089_0217f0fc();
	void func_ov089_0217f14c();
	void func_ov089_0217f304();
	void func_ov089_0217f3c4();
	void func_ov089_0217f4f8();
	void func_ov089_0217f5a4();

	virtual void pendingDestroy();
	virtual void _11();
	static bool loadResources();
};
NTR_SIZE_GUARD(Object269, 0x6f8);

extern ActorProfile Object269_Profile;

