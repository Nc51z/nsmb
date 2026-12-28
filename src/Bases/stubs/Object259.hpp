#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../Player/PlayerActor.hpp"

// MainProfileTable slot 259  |  ov069  |  profile @ 0x02178438
// Shape given to Collider::init
struct ColliderConfig259 {
	s32 left;
	s32 top;
	s32 right;
	s32 bottom;
	void *_10;
	void *_14;
	void *_18;
};

class Object259 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object259::*StateFunc)();
	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[0x2];
	Model model; // 0x4bc
	AnimationCtrl _54c; // 0x54c
	AnimationCtrl _578; // 0x578
	RotatingPlatform rotatingPlatform; // 0x5a4
	u8 _pad1[0x8];
	Collider collider; // 0x61c
	ColliderConfig259 _688; // 0x688
	FxRect hitbox; // 0x6a4
	s32 _6b4; // 0x6b4
	s32 _6b8; // 0x6b8
	s32 _6bc; // 0x6bc
	s32 _6c0; // 0x6c0
	Vec3_32 _6c4; // 0x6c4
	StateFunc *state; // 0x6d4
	s32 _6d8; // 0x6d8
	s32 _6dc; // 0x6dc
	s32 _6e0; // 0x6e0
	s32 _6e4; // 0x6e4
	u16 _6e8; // 0x6e8
	u16 _6ea; // 0x6ea
	u16 _6ec; // 0x6ec
	u16 _6ee; // 0x6ee
	u16 _6f0; // 0x6f0
	u16 _6f2; // 0x6f2
	u16 _6f4; // 0x6f4
	u16 _6f6; // 0x6f6
	u16 _6f8; // 0x6f8
	u16 _6fa; // 0x6fa
	u16 _6fc; // 0x6fc
	u16 _6fe; // 0x6fe
	u16 _700; // 0x700
	u16 _702; // 0x702
	s8 step; // 0x704
	u8 _pad_705[0x3];

	static void *create();
	inline Object259() {};
	inline ~Object259() {};

	virtual bool onUpdate_defeated();
	virtual void _23();
	virtual void _30();
	static bool loadResources();

	virtual s32 onDestroy();
	virtual void _31();
	virtual void _26();
	bool func_ov069_02177424();

	void func_ov069_02175ad8();
	virtual bool onUpdate_0();
	virtual s32 onCreate();
	virtual bool onHeapCreated();
	bool func_ov069_021762c8();
	bool func_ov069_02176424();
	bool func_ov069_02176618();
	bool func_ov069_021766cc();
	bool func_ov069_021767b0();
	bool func_ov069_021769ac();
	bool func_ov069_02176ad4();
	bool func_ov069_02176bd0();
	bool func_ov069_02176d0c();
	bool func_ov069_02176f84();
	bool func_ov069_02177110();
	void func_ov069_0217723c();
	void func_ov069_021772f0();
	void func_ov069_02177320();
	bool func_ov069_02177370(u32 jump);
	bool func_ov069_0217743c(s32 distanceX, s32 distanceY);
	bool func_ov069_021774a0();
	void func_ov069_021774ec();
	void func_ov069_02177600();
	void func_ov069_02177718();
	void func_ov069_02177864();
	static void func_ov069_02177a7c(Object259 *self, PlayerBase *player);
	static void func_ov069_02177adc(Object259 *self, PlayerBase *player);
	void func_ov069_02177b84();
	void func_ov069_02177c08();
	virtual void _42(u32 arg0, u32 arg1, u32 arg2, u8 arg3);
	virtual void onStomped();
	virtual void entityCollision();
	virtual void damagePlayer(ActiveCollider *collider, PlayerBase *player);
	void func_ov069_02178010();
	bool func_ov069_02178058(StateFunc *state);
	inline bool isState(StateFunc *state)
	{
		return this->state == state;
	}
	inline s32 getStackHeight()
	{
		return _FixedMul(this->_6f8 << 12, 0x10000);
	}
	inline void updateHitbox()
	{
		this->activeCollider.rect.x = this->hitbox.x;
		this->activeCollider.rect.y = this->hitbox.y;
		this->activeCollider.rect.halfWidth = this->hitbox.halfWidth;
		this->activeCollider.rect.halfHeight = this->hitbox.halfHeight;
	}
};
NTR_SIZE_GUARD(Object259, 0x708);

extern ActorProfile Object259_Profile;

