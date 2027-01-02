#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"

class PlayerBase;

namespace Nitro
{
void func_02059e90(Ns3dModelData *, u32);
} // namespace Nitro

// Piece of the broken Object131, drawn with one of its models
class Unk_ov013_02138988 {
public:
	s8 _0; // 0x00, index of the model, negative when unused
	Vec3_16 rotation; // 0x04
	s16 _10; // 0x10, rotation speed
	Vec3_32 position; // 0x14

	inline Unk_ov013_02138988() {}
	inline ~Unk_ov013_02138988() {}

	void func_ov013_0212fb14(Model *models);
	void func_ov013_0212fc14(Vec3_32 *position);
	void func_ov013_0212fc40(Vec3_32 *position, s8 model);
};
NTR_SIZE_GUARD(Unk_ov013_02138988, 0x24);

// MainProfileTable slot 131  |  ov013  |  profile @ 0x0213ba78
class Object131 : public StageEntity {
public:
	void entityCollision(ActiveCollider *collider, StageEntity *other);
	typedef bool (Object131::*StateFunc)(s32);

	BlendModelAnm blendModelAnm; // 0x3f4
	ModelAnm modelAnm; // 0x4b8
	Model model[6]; // 0x560
	Unk_ov013_02138988 _8c0[8]; // 0x8c0
	StateFunc state; // 0x9e0
	void (Object131::*renderFunc)(); // 0x9e8
	void (Object131::*_9f0)(); // 0x9f0
	bool (Object131::*_9f8)(s32); // 0x9f8
	void (Object131::*_a00)(Vec3_32 *); // 0xa00
	bool (Object131::*_a08)(); // 0xa08
	s32 (Object131::*_a10)(); // 0xa10
	void (Object131::*_a18)(PlayerBase *); // 0xa18
	void (Object131::*_a20)(); // 0xa20
	void (Object131::*_a28)(); // 0xa28
	void (Object131::*_a30)(); // 0xa30
	void (Object131::*_a38)(); // 0xa38
	void (Object131::*_a40)(); // 0xa40
	void (Object131::*_a48)(); // 0xa48
	void (Object131::*_a50)(); // 0xa50
	void (Object131::*_a58)(); // 0xa58
	s8 step; // 0xa60, -1 while the state is being left
	s16 _a62; // 0xa62
	u32 _a64; // 0xa64
	s8 _a68; // 0xa68, 0 to 2 for the actors 131 to 133
	s8 _a69; // 0xa69
	s8 _a6a; // 0xa6a
	s8 _a6b; // 0xa6b
	Vec3_32 _a6c; // 0xa6c
	Vec3_32 _a7c; // 0xa7c
	Vec3_32 _a8c; // 0xa8c
	Vec3_32 _a9c; // 0xa9c
	s32 _aac; // 0xaac, acceleration
	s32 _ab0; // 0xab0
	s8 _ab4; // 0xab4
	s8 _ab5; // 0xab5
	s32 _ab8; // 0xab8, left limit
	s32 _abc; // 0xabc, right limit
	s8 _ac0; // 0xac0
	s8 _ac1; // 0xac1
	u8 _pad_ac2[0x1];
	s8 _ac3; // 0xac3
	s8 _ac4; // 0xac4
	u16 _ac6; // 0xac6
	s32 _ac8; // 0xac8
	PlayerBase *_acc; // 0xacc
	s8 _ad0; // 0xad0
	s8 _ad1; // 0xad1
	s16 _ad2; // 0xad2
	s8 _ad4; // 0xad4
	s8 health; // 0xad5
	s8 _ad6; // 0xad6
	s8 _ad7; // 0xad7
	u16 timer; // 0xad8
	u16 _ada; // 0xada
	s16 _adc; // 0xadc
	s16 _ade; // 0xade
	s8 _ae0; // 0xae0
	s16 _ae2; // 0xae2
	s16 _ae4; // 0xae4
	s16 _ae6; // 0xae6
	s8 _ae8; // 0xae8
	s16 _aea; // 0xaea
	ActiveCollider _aec; // 0xaec
	ActiveCollider _b9c; // 0xb9c
	CollisionManager collisionManager; // 0xc4c
	s32 _d04; // 0xd04, particle effect
	s32 _d08; // 0xd08, particle effect

	static void *create();
	inline Object131() {};
	inline ~Object131() {};

	static bool loadResources();
	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onRender();
	virtual void pendingDestroy();
	virtual bool onHeapCreated();
	virtual bool onUpdate_0();
	virtual bool _01();
	virtual void _11();
	virtual void _23();
	virtual void _31();
	virtual bool playerCollision(ActiveCollider *, ActiveCollider *);
	virtual void damagePlayer(ActiveCollider *, PlayerBase *);

	bool func_ov013_0213775c(StateFunc func, s32 arg);
	bool func_ov013_02138b64();

	inline bool setState(StateFunc func, s32 arg) {
		return this->func_ov013_0213775c(func, arg);
	}

	inline bool isState(StateFunc func) {
		return this->state == func;
	}

	inline bool updateTimer() {
		if (this->timer != 0) {
			this->timer--;
		}
		return this->timer == 0;
	}

	inline void updateBodyCollider() {
		(this->*_a20)();
		this->_aec.link();
	}

	inline void updateDamageCollider() {
		(this->*_a28)();
		this->_b9c.link();
	}

	inline void setSpawnFunc(void (Object131::*func)(Vec3_32 *), s8 id) {
		this->_ae8 = id;
		this->_a00 = func;
	}

	inline void setColliderFuncs(void (Object131::*a)(), void (Object131::*b)(), void (Object131::*c)(), void (Object131::*d)(), void (Object131::*e)()) {
		this->_a20 = a;
		this->_a28 = b;
		this->_a30 = c;
		this->_a38 = d;
		this->_a40 = e;
	}

	inline void setStepFuncs(void (Object131::*a)(), void (Object131::*b)(), void (Object131::*c)()) {
		this->_a48 = a;
		this->_a50 = b;
		this->_a58 = c;
	}

	inline void renderModel() {
		if (this->_ad7 != 0) {
			Nitro::func_02059e90(this->blendModelAnm.model, 1);
			this->blendModelAnm.render(&this->scale);
			Nitro::func_02059e90(this->blendModelAnm.model, 0);
		} else {
			this->blendModelAnm.render(&this->scale);
		}
	}

	inline void updateTurnCollider() {
		(this->*_a30)();
		this->_aec.link();
	}

	inline bool isFlashing() {
		return this->_ada != 0;
	}

	inline bool canBeHit() {
		return this->_ada == 0;
	}

	inline bool isDead() {
		return this->health <= 0;
	}

	inline bool checkTrigger() {
		if (data_0208af3c & ((u64)1 << (((u8 *)&this->_33c)[1] - 1))) {
			if (this->_ab4 == 0) {
				this->_ab4 = 1;
				return true;
			}
		}
		return false;
	}

	inline bool isTimerDone() {
		return this->timer == 0;
	}

	inline bool updateTurnTimer() {
		this->_adc--;
		return this->_adc == 0;
	}

	inline void startTurnTimer() {
		if (this->direction != this->func_ov000_0209acd4(&this->position)) {
			this->_adc = 10;
		}
	}

	inline void decelerate() {
		this->velocity.x += this->_aac;
		if (this->_aac < 0 && this->velocity.x <= 0) {
			this->velocity.x = 0;
		} else if (this->_aac > 0 && this->velocity.x >= 0) {
			this->velocity.x = 0;
		}
	}

	inline void stopAtRightLimit() {
		if (this->velocity.x > 0) {
			s32 x;
			if (this->rotation.y > 0) {
				x = this->func_ov013_0212fdcc();
			} else {
				x = this->func_ov013_0212fd78();
			}
			if (x > this->_abc + 0x4000) {
				this->velocity.x = 0;
			}
		}
	}

	inline void stopAtLimits() {
		if (this->rotation.y > 0) {
			if (this->velocity.x > 0) {
				s32 limit = this->_abc;
				if (this->func_ov013_0212fdcc() >= limit + 0x10000) {
					this->velocity.x = 0;
				}
			} else if (this->velocity.x < 0) {
				s32 limit = this->_ab8;
				if (this->func_ov013_0212fd78() <= limit) {
					this->velocity.x = 0;
				}
			}
		} else {
			if (this->velocity.x > 0) {
				s32 limit = this->_abc;
				if (this->func_ov013_0212fd78() >= limit + 0x10000) {
					this->velocity.x = 0;
				}
			} else if (this->velocity.x < 0) {
				s32 limit = this->_ab8;
				if (this->func_ov013_0212fdcc() <= limit) {
					this->velocity.x = 0;
				}
			}
		}
	}

	inline void stopOnGround() {
		if (this->collisionManager.func_ov000_020a917c()) {
			this->velocity.y = 0;
		}
	}

	inline void stopAtWall() {
		if (this->collisionManager.func_01ffe778(NULL, 0)) {
			this->velocity.x = 0;
		}
	}

	inline void turnRight() {
		if (this->rotation.y != -0x4000) {
			this->rotation.y += 0x444;
			if (this->rotation.y >= 0x4000) {
				this->rotation.y = 0x4000;
			}
		}
	}

	inline s32 getFrame() {
		return this->blendModelAnm.frameController.currentFrame;
	}

	void func_ov013_0212fce8(Vec3_32 *positions, s32 effect, u32 count);
	s32 func_ov013_0212fd78();
	s32 func_ov013_0212fdcc();
	void func_ov013_0212fe20();
	void func_ov013_0212fe84();
	void func_ov013_0212fee8();
	void func_ov013_0212ff4c();
	void func_ov013_0212ffac();
	void func_ov013_02130010();
	void func_ov013_02130054();
	void func_ov013_021300b4();
	void func_ov013_02130114();
	void func_ov013_02130178();
	void func_ov013_021301dc();
	void func_ov013_02130240();
	void func_ov013_021302a0();
	void func_ov013_02130304();
	void func_ov013_02130368();
	void func_ov013_021303b0();
	void func_ov013_02130414();
	void func_ov013_021304bc();
	void func_ov013_02130540();
	void func_ov013_021305a0();
	void func_ov013_021306e8();
	void func_ov013_02130718(Vec3_32 *position, s8 *models, s32 count);
	void func_ov013_0213077c();
	void func_ov013_021308bc();
	void func_ov013_02130a14();
	void func_ov013_02130ae4();
	void func_ov013_02130e34();
	void func_ov013_02130e58();
	void func_ov013_02130f08();
	void func_ov013_02130f28();
	void func_ov013_02130f48();
	void func_ov013_02130f68();
	void func_ov013_02131048();
	void func_ov013_0213108c();
	void func_ov013_021310d0();
	void func_ov013_02131114();
	void func_ov013_02131158();
	void func_ov013_021311c4();
	void func_ov013_02131230();
	void func_ov013_0213128c();
	void func_ov013_021312e4();
	void func_ov013_0213132c();
	void func_ov013_02131370();
	void func_ov013_02131408();
	void func_ov013_021314a4();
	void func_ov013_02131504();
	void func_ov013_02131564();
	void func_ov013_021315f8();
	void func_ov013_02131694();
	void func_ov013_021316dc();
	void func_ov013_0213170c();
	bool func_ov013_02131d0c();
	void func_ov013_02131d5c();
	void func_ov013_02131d7c();
	bool func_ov013_02131fb0(s32);
	bool func_ov013_021322f4(s32);
	bool func_ov013_02132570(s32);
	void func_ov013_021327c0(Vec3_32 *position);
	void func_ov013_02132828();
	void func_ov013_021328bc();
	void func_ov013_021328e4();
	void func_ov013_0213290c();
	void func_ov013_02132934();
	void func_ov013_02132a9c();
	void func_ov013_02132c0c();
	void func_ov013_02132cfc();
	void func_ov013_02132ec0(Vec3_32 *position);
	void func_ov013_02132f04();
	void func_ov013_02132fa0();
	bool func_ov013_02133008(s32);
	bool func_ov013_02133240();
	bool func_ov013_0213340c(s32);
	bool func_ov013_02133544(s32);
	bool func_ov013_021337c4(s32);
	bool func_ov013_021339f0(s32);
	bool func_ov013_02133c9c(s32);
	bool func_ov013_02133f00(s32);
	bool func_ov013_02133fc4(s32);
	bool func_ov013_02134054(s32);
	bool func_ov013_021343c8(s32);
	bool func_ov013_021345b0(s32);
	bool func_ov013_021346c8(s32);
	bool func_ov013_02134938(s32);
	bool func_ov013_02134a44(s32);
	bool func_ov013_02134be4(s32);
	bool func_ov013_02134dd4(s32);
	s32 func_ov013_02135000();
	bool func_ov013_02135080();
	void func_ov013_021350d4(Vec3_32 *position);
	void func_ov013_02135150(Vec3_32 *position);
	void func_ov013_021351c8(Vec3_32 *position);
	void func_ov013_02135210(Vec3_32 *position);
	void func_ov013_02135250();
	void func_ov013_021352cc();
	bool func_ov013_02135338(s32);
	bool func_ov013_021354c8(s32);
	bool func_ov013_02135710(s32);
	void func_ov013_021358d4();
	bool func_ov013_02135948(s32);
	bool func_ov013_02135acc(s32);
	s32 func_ov013_02135c90();
	s32 func_ov013_02135d0c();
	s32 func_ov013_02135d5c();
	s32 func_ov013_02135dd8();
	void func_ov013_02135e0c();
	bool func_ov013_02135eb4(s32);
	bool func_ov013_021360e4(s32);
	void func_ov013_021363c4();
	bool func_ov013_021363f4(s32);
	bool func_ov013_02136528(s32);
	bool func_ov013_02136690(s32);
	bool func_ov013_021367e0(s32);
	void func_ov013_0213694c();
	bool func_ov013_02136990(s32);
	bool func_ov013_02136aac(s32);
	bool func_ov013_02136b5c(s32);
	bool func_ov013_02136d9c();
	bool func_ov013_02136f50(s32 arg);
	bool func_ov013_02136ffc(s32 arg);
	bool func_ov013_02137114(s32 arg);
	void func_ov013_021371c0();
	void func_ov013_021371d0();
	void func_ov013_02137228();
	void func_ov013_02137298();
	void func_ov013_021372ac();
	void func_ov013_021372c0();
	void func_ov013_02137328(s32 effect, s32 sound);
	bool func_ov013_02137398(s32 arg);
	bool func_ov013_021374b8(s32);
	bool func_ov013_02137550(s32);
	bool func_ov013_021375e8(s32);
	bool func_ov013_021376d8();
	void func_ov013_0213772c();
	void func_ov013_02137830();
	void func_ov013_021378a4(PlayerBase *player);
	void func_ov013_02137914(PlayerBase *player);
	void func_ov013_021379bc();
	void func_ov013_02137d88(PlayerBase *player);
	void func_ov013_02137e38(PlayerBase *player);
	void func_ov013_02137ed0(PlayerBase *player);
	void func_ov013_0213804c(PlayerBase *player);
	void func_ov013_02138154(PlayerBase *player);
	bool func_ov013_02138388(ActiveCollider *collider, s32 arg);
};
NTR_SIZE_GUARD(Object131, 0xd0c);

extern ActorProfile Object131_Profile;

// MainProfileTable slot 132  |  ov013  |  profile @ 0x0213ba84
class Object132 : public StageEntity {
public:
	static void *create();
	inline Object132() {};
	inline ~Object132() {};

	static bool loadResources();
};

extern ActorProfile Object132_Profile;

// MainProfileTable slot 133  |  ov013  |  profile @ 0x0213ba90
class Object133 : public StageEntity {
public:
	static void *create();
	inline Object133() {};
	inline ~Object133() {};

	static bool loadResources();
};

extern ActorProfile Object133_Profile;

