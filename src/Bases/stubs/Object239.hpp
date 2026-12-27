#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 239  |  ov014  |  profile @ 0x021330e8
class Object239 : public Unk_ov010_020cee34 {
public:
	u8 _pad0[0x4];
	AnimationCtrl animationCtrl; // 0x4bc
	ActiveCollider activeCollider; // 0x4e8
	u8 _pad1[0x20];
	SegmentPlatform _5b8; // 0x5b8
	SegmentPlatform _628; // 0x628
	SegmentPlatform _698; // 0x698
	Vec3_32 _708; // 0x708
	Vec3_32 _718; // 0x718
	Vec3_32 _728; // 0x728
	Vec3_32 _738; // 0x738
	u8 _pad2[0x98];

	static void *create();
	inline Object239() {};
	inline ~Object239() {};

	virtual void _30();
	virtual void _25();
	virtual void _22();
	virtual void _27();
	virtual void onStomped();
};
NTR_SIZE_GUARD(Object239, 0x7e0);

extern ActorProfile Object239_Profile;

