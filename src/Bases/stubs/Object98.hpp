#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 98  |  ov023  |  profile @ 0x0213ebf0
class Object98 : public StageEntity {
public:
	typedef bool (Object98::*StateFunction)(u32);

	Model model[9]; // 0x3f4
	Vec3_32 _904[9]; // 0x904
	ActiveCollider _994[9]; // 0x994
	StateFunction updateFunction; // 0xfc4
	StateFunction prevFunction; // 0xfcc
	AcConfig _fd4; // 0xfd4
	u16 _ff0; // 0xff0
	u16 _ff2; // 0xff2
	u16 _ff4; // 0xff4
	u16 _ff6; // 0xff6
	u8 _ff8; // 0xff8
	u8 _ff9; // 0xff9
	s8 updateStep; // 0xffa
	s8 _ffb; // 0xffb
	Vec2_32 _ffc[9]; // 0xffc
	s32 _1068[9]; // 0x1068
	u8 _108c[9]; // 0x108c
	u8 _1095[9]; // 0x1095
	s16 _109e[9]; // 0x109e

	static void *create();
	inline Object98() {};
	inline ~Object98() {};

	virtual void pendingDestroy();
	virtual void _22();
	static bool loadResources();

	virtual void _26();
	void func_ov023_0213d0b8();

	static void onCollision(ActiveCollider *, ActiveCollider *);
	bool func_ov023_0213c0b8(s32);
	bool func_ov023_0213c188(ActiveCollider *);
	s8 func_ov023_0213c4a4(ActiveCollider *);
	void func_ov023_0213c8f8();
	void func_ov023_0213d1cc();
	bool func_ov023_0213d53c(u32);
	bool updateState(u32);
	inline void launchSegments();

	bool switchState(StateFunction, u32);

	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual void _31();
	virtual void stopVelocity();
	virtual void _24();
	virtual void _23();
	virtual void onUpdate_xx();
	virtual bool onUpdate_0();
	virtual bool onUpdate_3();
	virtual bool onUpdate_defeated();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
};
NTR_SIZE_GUARD(Object98, 0x10b0);

extern ActorProfile Object98_Profile;

