#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 240  |  ov010  |  profile @ 0x02124014
class Object240 : public StageEntity {
public:
	Vec2_32 _3f4; // 0x3f4

	static void *create();
	inline Object240() {};
	inline ~Object240() {};

	void func_ov010_020ceac0();
	void func_ov010_020ceac4();
	void func_ov010_020cecc8();
	void func_ov010_020ceccc();
};
NTR_SIZE_GUARD(Object240, 0x400);

// Shape given to Collider::init
struct ColliderConfig240 {
	s32 left;
	s32 top;
	s32 right;
	s32 bottom;
	void *_10;
	void *_14;
	void *_18;
};

class Unk_ov010_02124048 : public Object240 {
public:
	typedef bool (Unk_ov010_02124048::*StateFunc)();

	s32 _400; // 0x400
	u8 _404; // 0x404
	s8 _405[2]; // 0x405
	s8 _407[2]; // 0x407
	s8 _409[2]; // 0x409
	u8 _40b;     // 0x40b
	u8 _40c;     // 0x40c
	s8 _40d[2]; // 0x40d
	u8 _40f[2]; // 0x40f
	u8 _411;     // 0x411
	u8 _412; // 0x412
	u8 _413; // 0x413
	u8 _pad_414[0x4];
	u8 _418; // 0x418
	u8 _pad_419[0x1];
	u16 _41a; // 0x41a
	Collider collider; // 0x41c
	ColliderConfig240 _488; // 0x488
	u8 _pad_4a4[0x10];
	Vec3_32 _4b4; // 0x4b4
	Vec3_32 _4c4; // 0x4c4
	Vec2_32 _4d4; // 0x4d4
	StateFunc *state; // 0x4e0
	u8 _pad_4e4[0x4];
	u32 _4e8; // 0x4e8
	u32 _4ec; // 0x4ec
	u32 _4f0; // 0x4f0
	u32 _4f4; // 0x4f4
	u16 _4f8; // 0x4f8
	u8 _pad_4fa[0x4];
	u16 _4fe; // 0x4fe
	u16 _500; // 0x500
	u16 _502; // 0x502
	u16 _504; // 0x504
	s16 _506; // 0x506
	u8 _508; // 0x508
	u8 _509; // 0x509
	u8 _50a; // 0x50a
	u8 _50b; // 0x50b
	u8 _50c; // 0x50c
	u8 _pad_50d[0x1];
	u8 _50e; // 0x50e
	u8 _50f; // 0x50f
	s8 step; // 0x510
	u8 _pad_511[0x3];

	inline Unk_ov010_02124048() {};
	inline ~Unk_ov010_02124048() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onRender();
	virtual s32 onUpdate();
	virtual s32 onCreate();

	bool func_ov010_020cfb84();
	void func_ov010_020cfd10();
	bool func_ov010_020cfdf0();
	bool func_ov010_020cfe0c();
	bool func_ov010_020cff44();
	void func_ov010_020d0058();
	void func_ov010_020d0288();
	void func_ov010_020d030c();
	void func_ov010_020d03a4();
	void func_ov010_020d0490();
	void func_ov010_020d052c();
	void func_ov010_020d0530();
	bool func_ov010_020d060c(u16 player);
	bool func_ov010_020d06a8();
	bool func_ov010_020d07e8();
	void func_ov010_020d08b0();
	bool func_ov010_020d08f8(StateFunc *state);
	static void func_ov010_020d0984(ActiveCollider *collider, ActiveCollider *other);
};
NTR_SIZE_GUARD(Unk_ov010_02124048, 0x514);

extern ActorProfile Object240_Profile;
