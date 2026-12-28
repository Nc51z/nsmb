#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

// MainProfileTable slot 265  |  ov013  |  profile @ 0x0213bd2c
class Object265 : public StageEntity {
public:
	typedef bool (Object265::*StateFunc)(u32);

	Collider collider; // 0x3f4
	Vec3_32 _460; // 0x460
	Vec3_32 _470; // 0x470
	u32 _480; // 0x480
	u32 _484; // 0x484
	u32 _488; // 0x488
	s32 _48c; // 0x48c
	s32 timer; // 0x490
	s32 _494; // 0x494
	StateFunc state; // 0x498
	s16 step; // 0x4a0
	s16 phase; // 0x4a2
	u16 _4a4; // 0x4a4
	u16 _4a6; // 0x4a6
	u16 _4a8; // 0x4a8
	u16 _4aa; // 0x4aa
	u16 _4ac; // 0x4ac
	u16 _4ae; // 0x4ae
	u8 _4b0; // 0x4b0
	u8 _pad_4b1[0x3];

	static void *create();
	inline Object265() {};
	inline ~Object265() {};

	inline bool isState(StateFunc state)
	{
		return !(this->state != state);
	}

	static void func_ov013_0213b2d4();
	static void func_ov013_0213b2d8();
	virtual s32 onRender();
	virtual s32 onCreate();
	virtual bool onUpdate_0();
	void func_ov013_0213a414(u32 arg);
	bool func_ov013_0213a450(u32 arg);
	void func_ov013_0213ad28();
	bool func_ov013_0213ae08(u32 count);
	bool func_ov013_0213aef8(u32 arg);
	bool func_ov013_0213b110(u32 arg);
	bool func_ov013_0213b1dc(StateFunc state, u32 arg);
	static void func_ov013_0213b2dc(Object265 *self, StageEntity *entity);

	virtual s32 onDestroy();
};
NTR_SIZE_GUARD(Object265, 0x4b4);

extern ActorProfile Object265_Profile;

