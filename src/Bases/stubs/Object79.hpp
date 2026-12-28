#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// Motion shared with ov010: it moves a target along an arc of growing radius.
struct SwingStep {
	s32 _0; // 0x00
	s32 radius; // 0x04
	s32 step; // 0x08
	s32 _c; // 0x0c
};

class Unk_ov010_020fa81c {
public:
	SwingStep *steps; // 0x04
	u8 _pad_008[0x10];
	Vec3_32 *target; // 0x18
	s32 *radius; // 0x1c
	u8 _pad_020[0x2];
	s16 index; // 0x22
	u8 _pad_024[0x4];
	u16 angle; // 0x28
	u16 flags; // 0x2a
	u16 events; // 0x2c
	u8 _pad_02e[0x2];

	Unk_ov010_020fa81c();
	~Unk_ov010_020fa81c();

	virtual void updateTarget(s32 *factor);
};
NTR_SIZE_GUARD(Unk_ov010_020fa81c, 0x30);

class SwingMotion : public Unk_ov010_020fa81c {
public:
	inline SwingMotion() {}
	inline ~SwingMotion() {}

	virtual void updateTarget(s32 *factor);
};
NTR_SIZE_GUARD(SwingMotion, 0x30);

// MainProfileTable slot 79  |  ov047  |  profile @ 0x02148284
class Object79 : public StageEntity {
public:
	u8 _pad0[0x2];
	BlendModelAnm model; // 0x3f4
	RotatingPlatform rotatingPlatform[2]; // 0x4b8
	SegmentPlatform segmentPlatform[2]; // 0x598
	Platform *_678[4]; // 0x678
	SwingMotion motion; // 0x688
	Vec3_32 _6b8; // 0x6b8
	Vec3_32 _6c8; // 0x6c8
	Vec3_32 _6d8; // 0x6d8
	Vec3_32 origin; // 0x6e8
	Vec3_32 offset; // 0x6f8
	s32 _708; // 0x708
	s32 _70c; // 0x70c
	s32 _710; // 0x710
	s32 _714; // 0x714
	s32 _718; // 0x718
	s32 _71c; // 0x71c
	u16 _720; // 0x720
	u16 _722; // 0x722
	u16 _724; // 0x724
	u16 _726; // 0x726
	u8 _728; // 0x728
	u8 _729; // 0x729
	u8 _72a; // 0x72a
	u8 _72b; // 0x72b

	static void *create();
	inline Object79() {};
	inline ~Object79() {};

	void func_ov047_02147488();
	void func_ov047_02147840();
	void func_ov047_021478a0();
	void func_ov047_0214793c();

	void func_ov047_021472f8();
	void func_ov047_02146f74();

	virtual s32 onCreate();
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual void pendingDestroy();
	static bool loadResources();
	virtual s32 onDestroy();

	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object79, 0x72c);

extern ActorProfile Object79_Profile;

