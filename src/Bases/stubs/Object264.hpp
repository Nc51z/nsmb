#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 264  |  ov123  |  profile @ 0x0218f550
class Object264 : public StageEntity {
public:
	Vec2_32 _3f4; // 0x3f4

	static void *create();
	inline Object264() {};
	inline ~Object264() {};
};
NTR_SIZE_GUARD(Object264, 0x400);

// Shape given to Collider::init
struct ColliderConfig264 {
	s32 left;
	s32 top;
	s32 right;
	s32 bottom;
	void *_10;
	void *_14;
	void *_18;
};

// Fields of the object 134 used by the blocks
struct BlockController264 {
	u8 _pad_000[0x4d0];
	s32 _4d0[6]; // 0x4d0
	s32 _4e8[6]; // 0x4e8
	u32 _500; // 0x500
	u8 _pad_504[0x12];
	u8 _516; // 0x516
	u8 _517; // 0x517
	u8 _518; // 0x518
	u8 _519; // 0x519
	u8 _51a; // 0x51a
	u8 _51b; // 0x51b
	u8 _51c; // 0x51c
	u8 _51d; // 0x51d
	u8 _51e; // 0x51e
	u8 _51f; // 0x51f
	u8 _520; // 0x520
	u8 _521; // 0x521
	u8 _pad_522[0x2];
};
NTR_SIZE_GUARD(BlockController264, 0x524);

class Unk_ov123_0218f564 : public Object264 {
public:
	typedef bool (Unk_ov123_0218f564::*StateFunc)();

	s32 _400; // 0x400
	u8 _404; // 0x404
	s8 _405[2]; // 0x405
	s8 _407[2]; // 0x407
	u8 _pad_409[0xa];
	u8 _413; // 0x413
	u8 _pad_414[0x8];
	BlockController264 *controller; // 0x41c
	Collider collider; // 0x420
	ColliderConfig264 _48c; // 0x48c
	Vec3_32 _4a8; // 0x4a8
	Vec3_32 _4b8; // 0x4b8
	StateFunc *state; // 0x4c8
	s32 _4cc; // 0x4cc
	u8 _4d0; // 0x4d0
	u8 _4d1; // 0x4d1
	u8 _4d2; // 0x4d2
	u8 _4d3; // 0x4d3
	u8 _4d4; // 0x4d4
	u8 _4d5; // 0x4d5
	u8 _4d6; // 0x4d6
	u8 _4d7; // 0x4d7
	u8 _4d8; // 0x4d8
	u8 _4d9; // 0x4d9
	u8 _4da; // 0x4da
	u8 _4db; // 0x4db
	u8 _4dc; // 0x4dc
	u8 phase; // 0x4dd
	s8 step; // 0x4de
	u8 _pad_4df[0x1];

	inline Unk_ov123_0218f564() {};
	inline ~Unk_ov123_0218f564() {};

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual s32 onRender();
	virtual s32 onUpdate();
	virtual s32 onCreate();

	static inline s32 getBottomScreenTheme()
	{
		s32 theme = save.game.bottomScreenTheme;
		if (theme >= 5) {
			theme = 0;
		}
		return theme;
	}

	inline void applyScale()
	{
		this->_3f4.y = this->_3f4.x;
	}

	bool func_ov123_0218deb8();
	bool func_ov123_0218df24();
	bool func_ov123_0218e09c();
	void func_ov123_0218e224();
	bool func_ov123_0218e414();
	bool func_ov123_0218e5c8();
	bool func_ov123_0218e690();
	bool func_ov123_0218e850();
	bool func_ov123_0218e8f4();
	void func_ov123_0218ec18(u32 arg);
	void func_ov123_0218eccc(u32 type);
	void func_ov123_0218ed84(u32 type);
	bool func_ov123_0218ee40();
	bool func_ov123_0218ee64();
	void func_ov123_0218ef18();
	bool func_ov123_0218ef60(StateFunc *state);
};
NTR_SIZE_GUARD(Unk_ov123_0218f564, 0x4e0);

extern ActorProfile Object264_Profile;
