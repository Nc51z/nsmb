#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

class PlayerBase;

extern "C" {
	void func_0202004c(Vec3_32 *);
}

// Offset of a tile looked up around an entity
struct TileSensor {
	u32 flags; // 0x0
	s32 x; // 0x4
	s32 y; // 0x8
};

// MainProfileTable slot 113  |  ov028  |  profile @ 0x021413d0
class Object113 : public Unk_ov010_020cee34 {
public:
	typedef bool (Object113::*StateFunc)();

	u8 _4b8; // 0x4b8
	u8 _4b9; // 0x4b9
	u8 _pad_4ba[2];
	u8 _4bc[0x18]; // 0x4bc
	FxRect _4d4; // 0x4d4
	Animation animation; // 0x4e4
	StateFunc *state; // 0x504
	u8 _pad_508[8];
	u32 _510; // 0x510
	u32 _514; // 0x514
	u32 _518; // 0x518
	Vec3_32 _51c; // 0x51c
	Vec3_32 _52c; // 0x52c
	s32 _53c; // 0x53c
	s32 _540; // 0x540
	s32 _544; // 0x544
	s32 _548; // 0x548
	s32 _54c; // 0x54c
	s32 _550; // 0x550
	s32 _554; // 0x554
	s32 _558; // 0x558
	s32 _55c; // 0x55c
	u32 _560; // 0x560
	u32 _564; // 0x564
	u32 _568; // 0x568
	u32 _56c; // 0x56c
	u32 _570; // 0x570: kind of fight, the boss patrols in the kinds 0 and 3
	u32 _574; // 0x574
	u16 _578; // 0x578
	u8 _pad_57a[2];
	u16 _57c; // 0x57c
	u16 _57e; // 0x57e
	u16 _580; // 0x580
	u16 _582; // 0x582
	u16 _584; // 0x584
	u16 _586; // 0x586
	u16 _588; // 0x588
	u16 _58a; // 0x58a
	u16 _58c; // 0x58c
	u16 _58e; // 0x58e
	u16 _590; // 0x590
	u16 _592; // 0x592
	u16 _594; // 0x594
	u16 _596; // 0x596
	u16 _598; // 0x598
	u16 _59a; // 0x59a
	u16 _59c; // 0x59c
	u16 _59e; // 0x59e
	u16 _5a0; // 0x5a0
	u16 _5a2; // 0x5a2
	u16 _5a4; // 0x5a4
	u16 _5a6; // 0x5a6
	u16 _5a8; // 0x5a8
	u16 _5aa; // 0x5aa
	u16 _5ac; // 0x5ac
	u16 _5ae; // 0x5ae
	u16 _5b0; // 0x5b0
	s16 _5b2; // 0x5b2
	u8 _5b4; // 0x5b4
	u8 _5b5; // 0x5b5
	u8 _5b6; // 0x5b6
	u8 _5b7; // 0x5b7
	u8 _5b8; // 0x5b8
	u8 _5b9; // 0x5b9
	u8 _5ba; // 0x5ba
	u8 _5bb; // 0x5bb
	u8 _5bc; // 0x5bc
	u8 _5bd; // 0x5bd
	u8 _5be; // 0x5be
	u8 _5bf; // 0x5bf
	u8 _5c0; // 0x5c0
	s8 step; // 0x5c1

	static void *create();
	static Actor *func_ov028_0213bf90(Vec3_32 *);
	static bool loadResources();
	inline Object113() {};
	inline ~Object113() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual bool onUpdate_defeated();
	virtual void _22();
	virtual void _23();
	virtual void _24();
	virtual void _25();
	virtual void _26();
	virtual void _27();
	virtual void onStomped();
	virtual void _30();
	virtual void _31();
	virtual void _36();
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);

	void func_ov028_0213bfc8();
	void func_ov028_0213c840(Ns3dCmdFunc callback);
	void func_ov028_0213c8d4(void *owner);
	bool func_ov028_0213c948();
	bool func_ov028_0213caac();
	bool func_ov028_0213cb38();
	bool func_ov028_0213cce4();
	bool func_ov028_0213cdd4();
	bool func_ov028_0213cec8();
	bool func_ov028_0213d070();
	bool func_ov028_0213d120();
	bool func_ov028_0213d3dc();
	bool func_ov028_0213d4a8();
	bool func_ov028_0213d76c();
	bool func_ov028_0213da48();
	bool func_ov028_0213db18();
	bool func_ov028_0213de28();
	bool func_ov028_0213e174();
	bool func_ov028_0213e304();
	void func_ov028_0213e470();
	bool func_ov028_0213e50c();
	bool func_ov028_0213e5fc();
	bool func_ov028_0213e6a8();
	bool func_ov028_0213e828();
	bool func_ov028_0213e8fc();
	bool func_ov028_0213ea90();
	bool func_ov028_0213eef4();
	bool func_ov028_0213f0b8();
	bool func_ov028_0213f1ac();
	bool func_ov028_0213f328();
	bool func_ov028_0213f608();
	u32 func_ov028_0213f830();
	void func_ov028_0213faac();
	void func_ov028_0213fbe0();
	bool func_ov028_0213fc3c(TileSensor *sensor);
	bool func_ov028_0213fcb4(u32 arg0);
	bool func_ov028_0213fce0(u32 arg0, s32 arg1);
	void func_ov028_0213fd08();
	void func_ov028_0213fd2c();
	bool func_ov028_0213fde8(u32 fast);
	bool func_ov028_02140498();
	void func_ov028_02140590(ActiveCollider *collider, PlayerBase *player);
	void func_ov028_0214069c(ActiveCollider *collider, PlayerBase *player);
	void func_ov028_02140894();
	bool func_ov028_02140970(u32 arg0);
	void func_ov028_02140a90(PlayerBase *player);
	void func_ov028_02140bec();
	s32 func_ov028_02140c40();
	void func_ov028_02140c64();
	bool setState(StateFunc *func);

	inline bool isState(StateFunc *func) {
		return this->state == func;
	}

	// Frame of the animation, rounded up
	inline s32 getNextFrame() {
		return (this->modelAnm.frameController.currentFrame + 0x1000) & -0x1000;
	}

	inline bool isFinished() {
		return this->modelAnm.frameController.finished();
	}

	inline void updateMovement() {
		this->updateVerticalVelocity();
		this->func_ov000_0209c85c();
	}

	inline void updateColliderRect() {
		this->activeCollider.rect.x = this->_4d4.x;
		this->activeCollider.rect.y = this->_4d4.y;
		this->activeCollider.rect.halfWidth = this->_4d4.halfWidth;
		this->activeCollider.rect.halfHeight = this->_4d4.halfHeight;
	}

	// Collision used while the boss hides in its shell
	inline void setShellRect() {
		this->_4d4.x = 0;
		this->_4d4.y = _FixedMul(this->scale.y, 0x7500);
		this->_4d4.halfWidth = _FixedMul(this->scale.y, 0xb600);
		this->_4d4.halfHeight = _FixedMul(this->scale.y, 0x7500);
		this->updateColliderRect();
	}

	inline void setStandingRect() {
		this->_4d4.x = _FixedMul(_FixedMul(this->rotation.y, 0x800), this->scale.y);
		this->_4d4.y = _FixedMul(this->scale.y, 0xd000);
		this->_4d4.halfWidth = _FixedMul(this->scale.x, 0xb600);
		this->_4d4.halfHeight = _FixedMul(this->scale.y, 0xd000);
		this->updateColliderRect();
	}

	inline void turnBack() {
		if (this->_582 == 0) {
			this->direction ^= 1;
			this->_582 = 1;
		}
	}

	// Follows the player, starts to turn when the player changes side
	inline void facePlayer() {
		u8 previous = this->direction;
		this->direction = this->func_ov000_0209acd4(&this->position);
		if (previous != this->direction) {
			this->_582 = 1;
		}
	}

	// Goes back to the last position on the ground
	inline void returnToGround() {
		this->position.x = this->lastPosition.x;
		this->collisionMgr.func_ov000_020a917c();
	}

	inline void focusCamera() {
		func_0202004c(&Vec3_32(this->_52c));
	}

	// Returns true when the boss is below the screen
	inline u32 isOutOfScreen(FxRect &rect) {
		rect.x = 0;
		rect.y = this->viewOffset.y << 12;
		rect.halfWidth = 0x10000;
		rect.halfHeight = this->renderSize.y << 11;
		return func_0200ae9c(&this->position, &rect, data_02085a7c);
	}
};
NTR_SIZE_GUARD(Object113, 0x5c4);

extern ActorProfile Object113_Profile;
