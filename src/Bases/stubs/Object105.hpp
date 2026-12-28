#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 105  |  ov090  |  profile @ 0x02185478
class Object105;

struct RingPoint_105 {
	s16 x;
	s16 y;
};

class RingTexture_105 {
public:
	Texture texture; // 0x000
	RingPoint_105 points[18]; // 0x008
	u32 textureParams; // 0x050
	u32 paletteParams; // 0x054

	void func_ov090_021847cc(Vec3_32 *, u16);
	void func_ov090_02184890(Vec3_32 *, s16);
	void func_ov090_02184ab8(s16);
};
NTR_SIZE_GUARD(RingTexture_105, 0x58);

class UnkSegments_105 {
public:
	Vec3_32 _00; // 0x000
	u8 width; // 0x010
	SegmentPlatform segmentPlatform[3]; // 0x014
	Vec2_32 _164[4]; // 0x164
	Texture _194; // 0x194

	inline UnkSegments_105() {};
	inline ~UnkSegments_105() {
		this->segmentPlatform[0].unlink();
		this->segmentPlatform[1].unlink();
		this->segmentPlatform[2].unlink();
	}

	void func_ov090_02184390(Vec3_32 *, u16);
	u32 func_ov090_02184430(s32);
	void func_ov090_021844a0(Vec2_32 *, s16);
	void func_ov090_02184520(Object105 *);
	void func_ov090_02184628(Object105 *);
	void func_ov090_02184788();
};

class Object105 : public StageEntity {
public:
	typedef bool (Object105::*StateFunction)(u32);
	u8 _pad_3f2[0x2];
	StateFunction updateFunction; // 0x3f4
	s16 updateStep; // 0x3fc
	s16 angle; // 0x3fe
	s16 previousAngle; // 0x400
	s8 previousSide; // 0x402
	Vec3_32 _404; // 0x404
	Vec3_32 _414; // 0x414
	s16 speed; // 0x424
	s16 acceleration; // 0x426
	RingTexture_105 _428; // 0x428
	UnkSegments_105 _480; // 0x480
	u8 _pad4[0x10];

	static void *create();
	inline Object105() {};
	inline ~Object105() {};

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
	virtual void pendingDestroy();
	static bool loadResources();

	bool updateState(u32);
	void func_ov090_02183ed4(u32);
	bool func_ov090_0218412c(u32);
	bool switchState(StateFunction, u32);
};
NTR_SIZE_GUARD(Object105, 0x62c);

extern ActorProfile Object105_Profile;

