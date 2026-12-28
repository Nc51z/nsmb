#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 212  |  ov116  |  profile @ 0x0218f168
class Object212 : public StageEntity {
public:
	typedef bool (Object212::*StateFunc)(u32);

	Model model[4]; // 0x3f4
	PlayerBase *player; // 0x634
	Vec3_32 _638; // 0x638
	Vec3_32 _648; // 0x648
	Vec3_32 _658; // 0x658
	Vec3_32 _668; // 0x668
	Vec3_32 _678; // 0x678
	Vec3_16 _688; // 0x688
	FxRect hitbox; // 0x694
	u8 _pad_6a4[0x4];
	s32 gravity; // 0x6a8
	s32 shakeTimer; // 0x6ac
	s32 _6b0; // 0x6b0
	s32 shakeAngle; // 0x6b4
	StateFunc state; // 0x6b8
	s16 step; // 0x6c0
	u16 _6c2; // 0x6c2
	u8 isFlipped; // 0x6c4
	u8 _6c5; // 0x6c5
	u8 _6c6; // 0x6c6
	u8 _pad_6c7[0x1];

	static void *create();
	inline Object212() {};
	inline ~Object212() {};

	static bool loadResources();

	bool func_ov116_0218dd6c(u32);
	void shake();
	bool func_ov116_0218ddc4(u32 arg);
	bool func_ov116_0218e058(u32 arg);
	bool func_ov116_0218e2c4(u32 arg);
	bool func_ov116_0218e730(u32 arg);
	bool func_ov116_0218e850(u32 arg);
	bool func_ov116_0218ea24(u32 arg);
	bool func_ov116_0218eac0(StateFunc state, u32 arg);
	virtual void _31();
	virtual void damagePlayer(ActiveCollider *collider, PlayerBase *player);
	virtual bool onUpdate_0();
	virtual s32 onRender();
	virtual bool onHeapCreated();
	virtual s32 onCreate();
};
NTR_SIZE_GUARD(Object212, 0x6c8);

extern ActorProfile Object212_Profile;

