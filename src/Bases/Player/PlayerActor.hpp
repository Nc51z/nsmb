#pragma once
#include "PlayerBase.hpp"

class PendulumController
{
      public:
	PendulumController();

      private:
	u8 _0[0x8];
	s32 _8; // 0x08
	u8 _c[0x10];
};

class Unknown
{
      public:
	void *_0;
	Vec3_32 pos; // 0x4
	inline Vec3_32 &getPos() { return this->pos; }
	Unknown();
	~Unknown();
};

class Unknown2
{
      public:
	~Unknown2();
};

extern s16 data_0208b350[];

// Argument of the spin jump state
class SpinJumpArgs
{
      public:
	s32 speed; // 0x4
	s16 rotationSpeed; // 0x8
	bool voice; // 0xa: the player shouts

	SpinJumpArgs();
	SpinJumpArgs(s32 speed, s16 rotationSpeed, s32 voice);
	virtual ~SpinJumpArgs();
};

// Argument of the jump state
class JumpArgs
{
      public:
	s32 speed; // 0x4
	bool voice; // 0x8: the player shouts
	bool _9;
	bool _a;
	s8 type; // 0xb

	JumpArgs();
	JumpArgs(s32 speed, bool voice, bool, bool, s8 type);
	virtual ~JumpArgs();
};

// One entry of the power-up table
struct PowerupInfo {
	s32 *parameters; // the first value is the scale
	u32 _4[2];
	s8 modelState; // 0xc
	s8 wearsCap; // 0xd
};

// Argument of the state that throws the player toward the camera
struct KnockAwayArgs {
	s32 speed;
	s32 _4;
	s16 angleV; // 0x8
	s16 angleH; // 0xa
};

class PlayerActor : public PlayerBase
{
      public:
	typedef bool (PlayerActor::*State)(void *arg);
	typedef void (PlayerActor::*Action)();

	const s32 *gravityTable; // 0x7cc: vertical accelerations, see useGravity*
	const s32 *fallSpeedTable; // 0x7d0: vertical speed limits
	s32 _7d4; // 0x7d4
	s32 _7d8; // 0x7d8
	s32 _7dc; // 0x7dc
	s32 _7e0; // 0x7e0
	s32 _7e4; // 0x7e4
	s32 _7e8; // 0x7e8
	s32 _7ec; // 0x7ec
	s32 _7f0; // 0x7f0
	s32 _7f4; // 0x7f4
	s32 _7f8; // 0x7f8
	s32 _7fc; // 0x7fc
	s32 _800; // 0x800
	s32 _804; // 0x804
	s32 _808; // 0x808
	s32 _80c; // 0x80c
	s32 _810; // 0x810
	ActiveCollider _814;
	PendulumController _8c4;
	Unknown _8e0;
	u8 _pad_8f4[0x20];
	Vec3_16 _914;
	Vec3_16 _920;
	Vec3_32 _92c;
	Vec3_32 _93c;
	Vec3_32 _94c;
	Vec2_32 _95c;
	Vec2_32 _968;
	Vec2_32 _974;
	State state; // 0x980
	State previousState; // 0x988
	State transition; // 0x990: doors, pipes, goal... replaces the state while it returns true
	Action moveControl; // 0x998: computes the target speed from the buttons
	Action substate; // 0x9a0
	u32 animationStart; // 0x9a8
	u32 animationBlend; // 0x9ac
	u32 _9b0;
	u32 _9b4; // 0x9b4
	s32 _9b8; // 0x9b8
	s32 _9bc; // 0x9bc
	s32 _9c0; // 0x9c0
	u32 _9c4;
	s32 _9c8; // 0x9c8
	s32 _9cc; // 0x9cc
	s32 _9d0; // 0x9d0
	u32 _9d4; // 0x9d4
	u32 _9d8; // 0x9d8
	u32 _9dc; // 0x9dc
	u32 _9e0; // 0x9e0
	u32 _9e4; // 0x9e4
	u32 _9e8; // 0x9e8
	u32 _9ec; // 0x9ec
	u32 _9f0; // 0x9f0
	u32 _9f4; // 0x9f4
	u32 _9f8; // 0x9f8
	u32 _9fc; // 0x9fc
	u32 _a00; // 0xa00
	u32 _a04; // 0xa04
	u32 _a08; // 0xa08
	s32 _a0c; // 0xa0c
	s32 _a10; // 0xa10
	u32 _a14; // 0xa14
	u32 _a18; // 0xa18
	u32 _a1c; // 0xa1c
	u32 _a20; // 0xa20
	u32 _a24; // 0xa24
	u32 _a28; // 0xa28
	u32 _a2c; // 0xa2c
	u32 _a30; // 0xa30
	u32 _a34; // 0xa34
	u32 _a38; // 0xa38
	u32 _a3c; // 0xa3c
	u32 _a40; // 0xa40
	u32 _a44; // 0xa44
	u32 _a48; // 0xa48
	u32 _a4c; // 0xa4c
	u32 _a50; // 0xa50
	u32 _a54; // 0xa54
	u32 _a58; // 0xa58
	u32 _a5c; // 0xa5c
	u32 _a60; // 0xa60
	u32 _a64; // 0xa64
	u32 _a68; // 0xa68
	u32 _a6c; // 0xa6c
	u32 _a70; // 0xa70
	u32 _a74; // 0xa74
	u32 _a78; // 0xa78
	u32 _a7c; // 0xa7c
	u32 _a80; // 0xa80
	u32 _a84; // 0xa84
	u32 _a88; // 0xa88
	u32 _a8c; // 0xa8c
	u32 _a90; // 0xa90
	u32 _a94; // 0xa94
	u32 _a98; // 0xa98
	u32 _a9c; // 0xa9c
	u32 _aa0; // 0xaa0
	u32 _aa4; // 0xaa4
	u32 _aa8; // 0xaa8
	u32 _aac; // 0xaac
	u32 _ab0; // 0xab0
	u32 _ab4; // 0xab4
	u32 _ab8; // 0xab8
	u32 _abc; // 0xabc
	u32 _ac0; // 0xac0
	u32 _ac4; // 0xac4
	u32 _ac8; // 0xac8
	u8 _pad_acc[0xc];
	s32 _ad8; // 0xad8
	s32 _adc; // 0xadc
	s32 _ae0; // 0xae0
	s32 _ae4; // 0xae4
	u8 _pad_ae8[0x4];
	s32 _aec; // 0xaec
	s32 _af0; // 0xaf0
	s32 _af4; // 0xaf4
	s32 _af8; // 0xaf8
	s32 _afc; // 0xafc
	s32 _b00; // 0xb00
	s32 _b04; // 0xb04
	s32 _b08; // 0xb08
	s32 _b0c; // 0xb0c
	s32 _b10; // 0xb10
	s32 _b14; // 0xb14
	s32 _b18; // 0xb18
	s32 _b1c; // 0xb1c
	s32 _b20; // 0xb20
	s32 _b24; // 0xb24
	s32 _b28; // 0xb28
	u8 _pad_b2c[0xc];
	s32 _b38; // 0xb38
	s32 _b3c; // 0xb3c
	u8 _pad_b40[0x8];
	s32 _b48; // 0xb48
	u8 _pad_b4c[0x4];
	s16 _b50; // 0xb50
	s16 _b52; // 0xb52
	s16 _b54; // 0xb54
	s16 _b56; // 0xb56
	s16 _b58; // 0xb58
	u8 _pad_b5a[0x6];
	s16 _b60; // 0xb60
	s16 _b62; // 0xb62
	u8 _pad_b64[0x4];
	s16 _b68; // 0xb68
	s16 _b6a; // 0xb6a
	s16 _b6c; // 0xb6c
	s16 _b6e; // 0xb6e
	s16 _b70; // 0xb70
	s16 _b72; // 0xb72
	u8 _pad_b74[0x2];
	u16 _b76; // 0xb76
	u8 _pad_b78[0x2];
	s16 _b7a; // 0xb7a
	s16 _b7c; // 0xb7c
	u16 _b7e; // 0xb7e
	s16 _b80; // 0xb80
	s16 _b82; // 0xb82
	s16 _b84; // 0xb84
	s16 _b86; // 0xb86
	s16 _b88; // 0xb88
	u8 _pad_b8a[0x2];
	s16 _b8c; // 0xb8c
	s16 _b8e; // 0xb8e
	u16 _b90; // 0xb90
	s16 _b92[3]; // 0xb92
	s16 _b98; // 0xb98
	u16 _b9a; // 0xb9a
	u8 _b9c; // 0xb9c
	s8 _b9d; // 0xb9d
	s8 _b9e; // 0xb9e
	u8 _b9f; // 0xb9f
	s8 _ba0; // 0xba0
	s8 _ba1; // 0xba1
	s8 _ba2; // 0xba2
	u8 _ba3; // 0xba3
	u8 _pad_ba4[0x1];
	u8 _ba5; // 0xba5
	s8 _ba6; // 0xba6
	s8 _ba7; // 0xba7
	s8 _ba8; // 0xba8
	s8 _ba9; // 0xba9
	u8 _baa; // 0xbaa
	u8 _bab; // 0xbab
	s8 _bac; // 0xbac
	s8 _bad; // 0xbad
	u8 _bae; // 0xbae
	s8 _baf; // 0xbaf
	u8 _bb0; // 0xbb0
	s8 _bb1; // 0xbb1
	u8 _bb2; // 0xbb2
	s8 _bb3; // 0xbb3
	u8 _bb4; // 0xbb4
	u8 _pad_bb5[0x1];
	s8 _bb6; // 0xbb6
	u8 _bb7; // 0xbb7
	u8 _bb8; // 0xbb8
	u8 _bb9; // 0xbb9
	u8 _bba; // 0xbba
	u8 _bbb; // 0xbbb
	u8 _bbc; // 0xbbc
	u8 _bbd; // 0xbbd
	u8 _bbe; // 0xbbe
	u8 _bbf; // 0xbbf
	u8 _bc0; // 0xbc0
	u8 _bc1; // 0xbc1
	u8 _bc2; // 0xbc2
	s8 _bc3; // 0xbc3
	s8 _bc4; // 0xbc4
	u8 _bc5; // 0xbc5
	u8 _bc6; // 0xbc6
	u8 _bc7; // 0xbc7
	u8 _bc8; // 0xbc8
	u8 _bc9; // 0xbc9
	u8 _bca; // 0xbca
	u8 _bcb; // 0xbcb

	PlayerActor();
	bool func_ov010_0210d3bc(void *);
	void func_ov010_02104428();
	void func_ov010_02104474(Vec3_32 *);
	bool takeDamage(Actor *, u32, u32, u32);
	bool func_ov010_02102108();
	bool func_ov010_02102aec(u32);
	~PlayerActor();

	inline u32 getTouchedWall(u8 side) const;
	inline u32 getForwardKey() const;
	inline s8 isChangingPowerup() const { return this->_ba6 != 0; }
	// Cancels the gravity while the timer runs
	inline void updateHover();
	inline BOOL isState(State s) { return this->state == s; }
	inline BOOL isPreviousState(State s) { return this->previousState == s; }
	virtual bool onHeapCreated();
	virtual Vec3_32 func_ov011_0212bff0();
	inline BOOL isSmall();
	inline BOOL isTransition(State s) { return this->transition == s; }
	inline BOOL isMoveControl(Action s) { return this->moveControl == s; }
	inline BOOL isSubstate(Action s) { return this->substate == s; }
	inline BOOL isBaseAngle(u32 angle) { return this->_9b0 == angle; }
	inline BOOL isMegaPounding() { return (this->_778 & 0x80000000) != 0 && (this->st1 & 0x2000) != 0; }
	inline BOOL isCarrying() { return this->linkedActor != NULL; }
	inline BOOL isCarriedEntity() { return this->linkedActor->actorType == 2; }
	inline BOOL hasStar() { return data_0208b350[this->linked_player] != 0; }
	inline void setLayer(u8 layer) {
		this->activeCollider._a4 = layer;
		this->collisionMgr._b7 = layer;
		this->platformMgr._30 = layer;
	}
	inline void updateLayer() {
		if (this->isBaseAngle(0x8000)) {
			this->setLayer(0);
		} else if (this->isBaseAngle(0)) {
			this->setLayer(1);
		}
	}
	inline BOOL isAnimation(s32 animation) { return this->_76c == animation; }
	// Never faster than the target speed when both have the same sign
	inline void limitSpeedToTarget() {
		s32 target = this->minVelH;
		s32 speed = this->velH;
		if (((speed ^ target) & 0x80000000) == 0) {
			if (target < 0 && speed < target) {
				this->velH = target;
			} else if (target > 0 && speed > target) {
				this->velH = target;
			}
		}
	}
	inline bool isStopped() {
		bool slow = (this->velH < 0 ? -this->velH : this->velH) < 0x800;
		if (slow) {
			slow = (u8)(this->collisionMgr._ac & 1) != 0;
		}
		return slow;
	}
	inline bool isInvincible() { return this->_79c != 0 || this->_7c1 != 0; }
	inline BOOL hasPowerup(s8 p) { return this->powerup == p; }

	bool func_ov010_021045ec(Vec2_32 *);

	bool setState(State, void *);
	bool setTransition(State, void *);
	void setMoveControl(Action);
	void setSubstate(Action);
	bool setAnimation(u32, u32, u32, s32, u16);
	void updateAnimation();
	bool animationFinished();
	bool animationPassing(s16);
	s32 getAnimationSpeed();
	bool setAnimationSpeed(s32);
	u16 getCurrentAnimationFrame();
	void setCurrentAnimationFrame(u16);
	void func_ov010_020fddac();
	void func_ov010_02106a84();
	void func_ov010_02106a90();
	void func_ov010_02106b54();
	void updateWalkSpeed();
	bool climbPoleState(void *);
	bool func_ov010_0210b5ec(void *);
	bool func_ov010_0210bef0(void *);
	bool func_ov010_0210c380(void *);
	bool func_ov010_0210c504(void *);
	bool func_ov010_0210c640(void *);
	bool func_ov010_0210cc6c(void *);
	bool func_ov010_0210cdac(void *);
	bool func_ov010_0210ce70(void *);
	bool pushWallState(void *);
	bool punchFenceState(void *);
	bool climbFenceState(void *);
	bool swimState(void *);
	bool throwState(void *);
	bool func_ov010_0210eb10(void *);
	bool func_ov010_0210ebcc(void *);
	bool slideState(void *);
	bool func_ov010_0210f8f8(void *);
	bool func_ov010_0210f9f8(void *);
	bool func_ov010_0210fc7c(void *);
	bool shrinkMiniState(void *);
	bool func_ov010_0210ff04(void *);
	bool func_ov010_02110194(void *);
	bool func_ov010_02110264(void *);
	bool knockbackState(void *);
	bool groundKnockbackState(void *);
	bool func_ov010_021109d0(void *);
	bool func_ov010_02110b60(void *);
	bool fireballState(void *);
	bool shellState(void *);
	bool crouchState(void *);
	bool groundPoundState(void *);
	bool spinJumpState(void *);
	bool wallJumpState(void *);
	bool wallSlideState(void *);
	bool jumpState(void *);
	bool skidState(void *);
	bool func_ov010_02114e9c(void *);
	bool func_ov010_0211552c(void *);
	bool func_ov010_02115948(void *);
	bool groundState(void *);
	bool func_ov010_02118554(void *);
	bool func_ov010_0211870c(void *);
	bool func_ov010_021196b0(void *);
	bool func_ov010_021197fc(void *);
	bool func_ov010_0211997c(void *);
	bool dieTransition(void *);
	bool func_ov010_02119d74(void *);
	bool func_ov010_02119e30(void *);
	bool func_ov010_02119e7c(void *);
	bool func_ov010_02119ed4(void *);
	bool func_ov010_0211a2b0(void *);
	bool func_ov010_0211a370(void *);
	bool func_ov010_0211a9a8(void *);
	bool func_ov010_0211ab7c(void *);
	bool func_ov010_0211ad44(void *);
	bool func_ov010_0211aec8(void *);
	bool func_ov010_0211b2f0(void *);
	bool func_ov010_0211b32c(void *);
	bool func_ov010_0211b408(void *);
	bool func_ov010_0211b4fc(void *);
	bool func_ov010_0211b5c8(void *);
	bool func_ov010_0211c1b8(void *);
	void func_ov010_0211c2e8();
	bool func_ov010_0211c318(void *);
	void func_ov010_0211c398();
	bool func_ov010_0211c3d0(void *);
	bool func_ov010_0211c434(void *);
	void func_ov010_0211c5d4();
	bool func_ov010_0211c61c(void *);
	void func_ov010_0211c8b8();
	void func_ov010_0211c8dc();
	void func_ov010_0211c8f4();
	bool func_ov010_0211c9f0(void *);
	bool func_ov010_0211cf44(void *);
	void func_ov010_0211d1ac();
	bool func_ov010_0211d1f0(void *);
	bool func_ov010_0211d3c8(void *);
	bool func_ov010_0211d53c(void *);
	void func_ov010_0211d7a4();
	bool func_ov010_0211d7e8(void *);
	bool func_ov010_0211d9c0(void *);
	bool func_ov010_0211db34(void *);
	void func_ov010_0211dcdc();
	bool func_ov010_0211dd10(void *);
	bool func_ov010_0211decc(void *);
	bool func_ov010_0211e024(void *);
	void func_ov010_0211e234();
	bool func_ov010_0211e268(void *);
	bool func_ov010_0211e44c(void *);
	bool checkTransitions(void *);
	bool func_ov010_0211ef3c(void *);
	bool func_ov010_0211efb0();
	bool func_ov010_0211f3c0(void *);
	bool func_ov010_0211f3dc(void *);
	bool func_ov010_0211f3f8(void *);
	bool func_ov010_0211f440(void *);
	bool func_ov010_0211f488(void *);
	bool func_ov010_0211f4d0(void *);
	bool func_ov010_0211f518(void *);
	bool func_ov010_0211f560(void *);
	bool func_ov010_0211f5a8(void *);
	bool func_ov010_0211f5f0(void *);
	bool func_ov010_0211f638(void *);
	bool func_ov010_0211f680(void *);
	bool func_ov010_0211f6c8(void *);
	bool func_ov010_0211f710(void *);

	virtual s32 onDestroy();
	virtual void pendingDestroy();
	virtual bool func_ov011_0212bfc4();
	virtual u32 virt_49();
	virtual bool virt_46();
	virtual bool virt_44();
	virtual void incPosX(u32);
	virtual void setPosX(u32);
	void func_ov010_020fd0f0();
	void func_ov010_020fdf24(Vec3_32 *, u32);
	void func_ov010_020fe0e0();
	void func_ov010_020fe96c();
	void func_ov010_020febf8();
	void func_ov010_020febfc();
	void func_ov010_020fec84();
	void func_ov010_020ff838();
	void func_ov010_021002a0();
	bool func_ov010_021017a4();
	void func_ov010_02101a94(u32, u32);
	void func_ov010_02104018();
	void func_ov010_021041b4();
	void func_ov010_02104c9c();
	void func_ov010_02104e20();
	void func_ov010_02106998(s32);
	void func_ov010_021071e0();
	void func_ov010_02108dc8(u32);
	void func_ov010_02108de4(s32);
	void func_ov010_0210b44c();
	void func_ov010_0210b49c();
	void func_ov010_0210b52c();
	void func_ov010_0210b588();
	void func_ov010_0210bcc4();
	bool func_ov010_0210bdd4();
	void func_ov010_0210be4c();
	void func_ov010_0210be6c();
	void func_ov010_0210c044(u32);
	void func_ov010_0210c0e4(u32);
	void func_ov010_0210c184();
	void func_ov010_0210c1fc(u32);
	void func_ov010_0210c258(u32);
	void func_ov010_0210c2b4(u32);
	void func_ov010_0210c31c();
	void func_ov010_0210d9e4();
	void func_ov010_0210e580();
	void func_ov010_0210e5c8();
	void func_ov010_0210e5fc(u32);
	void func_ov010_0210e70c(u32);
	void stopSlide();
	void func_ov010_0210f8c0(u32);
	bool func_ov010_02111120();
	void func_ov010_02111710();
	s32 func_ov010_0211184c();
	void func_ov010_021128b4();
	void func_ov010_02112980();
	void func_ov010_02114248();
	s32 func_ov010_02114770();
	void func_ov010_02114780();
	void func_ov010_02114d9c();
	void func_ov010_02115918();
	void func_ov010_02115c30();
	void func_ov010_02115d88();
	void func_ov010_02115e84();
	void func_ov010_02115ed4(u32);
	void func_ov010_02116f70();
	void func_ov010_02116fc4();
	void func_ov010_02117018();
	bool func_ov010_021171fc();
	void func_ov010_02117204();
	bool func_ov010_0211761c(u32);
	void func_ov010_02117800(u32);
	void func_ov010_021179e8();
	void func_ov010_021179f4();
	void func_ov010_02117a20();
	void func_ov010_02117a2c();
	void func_ov010_02117a58();
	void func_ov010_02117a8c();
	void func_ov010_02117ab8();
	void func_ov010_02117ae4();
	void func_ov010_02117b2c();
	void func_ov010_02117b74();
	void func_ov010_02117b80();
	void func_ov010_02117cf8();
	bool func_ov010_02117d34();
	void func_ov010_02117d5c();
	void func_ov010_02117d68();
	void func_ov010_02117e64();
	bool func_ov010_02117f9c();
	void func_ov010_02117fd4();
	void func_ov010_02118024();
	void func_ov010_02118030();
	void func_ov010_0211807c();
	bool func_ov010_021180c0(u32);
	void func_ov010_0211810c();
	void func_ov010_02118128(s32);
	void func_ov010_0211cac0();
	void func_ov010_0211cd50();
	void func_ov010_0211f020();
	bool func_ov010_02120498();
	void func_ov010_021205d4();
	void func_ov010_021207d8();
	void func_ov010_021207fc();
	void func_ov010_02120844(u32, u32);
	void func_ov010_020fe028();
	void func_ov010_020fe084();
	void func_ov010_020fec28();
	void func_ov010_020fecb0();
	void updateWaterLevel();
	void func_ov010_02100260();
	bool func_ov010_02101968(u32, u32);
	bool func_ov010_0210125c();
	bool func_ov010_02101658();
	bool func_ov010_02101484();
	bool tryThrowFireball();
	bool func_ov010_021011b8();
	void func_ov010_0210200c();
	bool func_ov010_02102534();
	void func_ov010_0211f0f4();
	void func_ov010_0211f1d0();
	void dropCarried();
	bool clampToScreen();
	void func_ov010_0210b518();
	void func_ov010_0210b568();
	void func_ov010_0210b484();
	void func_ov010_0210c134();
	bool func_ov010_0210c280();
	void func_ov010_0210c094();
	bool func_ov010_0210c224();
	void setJumpSpeed();
	bool turnToDirection(u32);
	void func_ov010_02115fb0(u32);
	void func_ov010_02117854(u32);
	bool func_ov010_02105e7c(u32, u32);
	void func_ov010_0210618c();
	void func_ov010_0211c918();
	void loadPowerupParameters();
	void func_ov010_02107e44(u32);
	void func_ov010_02103074(u32);

	bool func_ov010_02101cbc();
	bool func_ov010_02101d74();
	bool func_ov010_02101db0();
	bool func_ov010_02101e68();
	bool func_ov010_02101ea4();
	bool func_ov010_02101f14();
	bool func_ov010_02101f50();
	bool func_ov010_02101fc4();

	virtual bool func_ov011_0212bf58();
	virtual bool func_ov011_0212bf64();
	virtual void func_ov011_0212bfc0(Vec3_32 *);
	virtual bool func_ov011_0212bfdc();
	virtual void func_ov011_0212bfe8(Vec3_32 *);
	virtual void func_ov011_0212bfec();
	virtual bool virt_40();
	virtual bool virt_26();
	virtual bool virt_24();
	virtual bool virt_23();
	virtual bool virt_38();
	virtual bool virt_35();
	virtual bool virt_33();
	bool func_ov010_0210bd04();
	void func_ov010_0210ef80();
	bool func_ov010_02111dec();
	void func_ov010_02111e80();
	bool func_ov010_0211ecb0();
	bool func_ov010_0211ecec();
	void func_ov010_0211eedc();
	bool func_ov010_0211f090();
	void func_ov010_0211f0ac();
	void func_ov010_0211f13c();
	void func_ov010_0210bbd8();
	void func_ov010_0211436c();
	void func_ov010_02109600();
	bool virt_51(s32, s32, s32);
	void func_ov011_0212bfe4(s32, s16);
	s32 func_ov010_02107e28();
	void func_ov010_020fe004(Vec3_32 *);
	bool virt_50(bool);
	void func_ov010_020fd114();
	bool func_ov010_02117ee4();
	void func_ov010_02120868();
	void applyJumpGravity();
	void func_ov010_02106220();
	bool func_ov011_0212bfb8(Vec3_32 *);
	void func_ov010_021143b8();
	void func_ov010_021182e8();
	Vec3_32 func_ov011_0212bf28();
	void func_ov010_0211287c();
	void func_ov010_02106250();
	void startFenceClimb();
	void func_ov010_02117f60();
	bool spinJump(void *);
	bool virt_22(s32);
	void applySwimGravity();
	void func_ov010_0210beb0();
	void startGroundPoundDrop();
	bool func_ov010_02115f10(u32);
	bool func_ov010_021182a8();
	void func_ov010_020fdc24();
	void func_ov010_020fded0();
	void func_ov010_02100418();
	void func_ov010_0210b5a8();
	void func_ov010_0211f048();
	bool func_ov010_0211f184(void *);
	void startSpinJump(SpinJumpArgs *);
	void func_ov010_02115f50();
	u32 func_ov010_0211c0a8();
	void func_ov010_020ff638();
	void func_ov010_020ff684();
	void func_ov010_021004b0();
	bool virt_21(s32, s32, u8, u8, u8, s8);
	void func_ov010_02111804();
	void func_ov011_0212bf60(u8);
	void func_ov010_0211be18();
	void func_ov010_020fdbcc(Vec3_32 *);
	void func_ov011_0212bfbc(Vec3_32 *);
	bool virt_47(s32, Vec3_16 *, Vec3_32 *);
	bool virt_28(Vec2_32 *);
	bool virt_27(Vec2_32 *);
	void func_ov010_0211ee7c();
	void func_ov010_020fdf9c(Vec3_32 *, u32);
	void func_ov010_020fed8c();
	void func_ov010_020fede8();
	void losePowerup();
	void func_ov010_0210da18(u32);
	bool func_ov010_02117f08();
	bool trySlide();
	bool virt_34(Actor *);
	void func_ov010_0210d4f8();
	void func_ov010_0211ed40(void *);
	void func_ov010_020fe908();
	bool tryJump();
	void func_ov010_02116ec8();
	void func_ov010_021195e8(u32);
	void updateAirGravity();
	s32 getJumpSpeed();
	bool bounceJump(s32, s32, s32, u8, s8);
	bool func_ov010_02105338(s32, s32, s32, u8, s8);
	void func_ov010_02105640(Vec3_32 *, s16, s16);
	void applyPowerup(s8);
	void func_ov010_021069fc();
	void updateSwimSpeed();
	void func_ov010_02118484();
	s32 getSlideSpeed(u8);
	bool func_ov010_0211753c(s32, s32);
	bool func_ov010_021175a0(s32, s32);
	void func_ov010_021042fc();
	void updateGravity();
	bool func_ov010_0210bab4();
	bool func_ov010_0210e518();
	void func_ov010_02115bc8();
	void func_ov010_020fdd38();
	bool func_ov010_02111f08();
	void func_ov010_02118410();
	void func_ov010_020fdad0();
	bool func_ov011_0212bf50(s8);
	bool func_ov010_02111d78();
	void func_ov010_02116c44(s32);
	void func_ov010_02104284();
	void updateJumpGravity();
	void func_ov010_020fdb44();
	bool func_ov010_02100f60();
	bool virt_32(Actor *);
	void func_ov010_02116e4c();
	bool func_ov010_0211706c();
	bool func_ov010_02117c70();
	bool func_ov010_02117bc8();
	void func_ov010_02120618();
	void setHeadAnimation(u32);
	void func_ov010_020feee4();
	bool virt_20(s32, s32, s32, u8, s8);
	void func_ov011_0212bf24();
	void func_ov010_02111774();
	void func_ov010_02118218();
	void func_ov010_020ff6d0();
	bool func_ov010_02102bc4();
	void func_ov010_020fda30();
	u32 virt_48(s32);
	void func_ov010_021041e8();
	bool func_ov010_02116cb4();
	bool func_ov010_0210b3b8();
	void playPowerupSound();
	void func_ov010_020fcf6c(u32);
	bool func_ov010_020fd138();
	void func_ov010_020fee44();
	bool trySpinJump();
	void updateMoveControl();
	bool func_ov010_02118174();
	void func_ov010_02118e6c();
	void func_ov010_02108bec();
	void func_ov010_0210bc20();
	bool func_ov010_0210bb20();
	void func_ov010_02116ba0(u32, s32);
	void func_ov010_020fd8b0();
	bool virt_30(void *);
	bool virt_36(StageEntity *, Vec3_32 *, s16, s16);
	void func_ov010_020fecd4();
	void func_ov010_0211e5a8(u32);
	bool func_ov011_0212bfb0();
	bool virt_41();
	bool virt_29(Vec2_32 *, u32);
	bool isFootstep();
	void startJump(void *);
	bool func_ov010_021160a4(u32, u32);
	void func_ov010_0211cdf4(void *);
	void func_ov010_0211cb84();
	void updateJumpCombo(bool, s8);
	void startJumpAnimation(u32);
	bool tryCrouch(void *);
	void func_ov010_02113f14(void *);
	void func_ov010_0211f274(u32);
	void updateGroundAcceleration();
	void func_ov010_021075b8();
	void func_ov010_020fdc6c();
	bool func_ov010_020ff75c();
	void func_ov010_0210e630(u32);
	void func_ov010_021127b0();
	bool startGroundPoundFall();
	bool func_ov010_02117d94();
	bool func_ov010_0210dc3c(Vec3_32 *);
	void func_ov010_020fd00c();
	void func_ov010_021079e4();
	bool func_ov010_0210f77c();
	bool func_ov010_02113e2c();
	void func_ov010_0211fb38(u32);
	bool func_ov010_0211831c();
	bool virt_43(Vec3_32 *, s16, u8);
	void func_ov010_020fd95c();
	bool virt_37(StageEntity *, u16, s16, s16, u32, s32, s16);
	bool func_ov010_02104d28(StageEntity *, s32, s32);
	bool func_ov010_0211375c();
	void func_ov010_021065b4();
	void func_ov010_0210db78(s32, s32, s32);
	bool tryGroundAction();
	bool tryReleaseCarried();
	void updateFootEffects();
	void updateIdle();
	void func_ov010_02114150(void *);
	void updateAirAcceleration();
	void applyHorizontalSpeed();
	bool virt_45(u32);
	bool func_ov010_021204cc();
	bool func_ov010_02116d48();
	void func_ov010_020ff1c8();
	void func_ov010_0210e740();
	void func_ov010_0210e404();
	void func_ov010_0210f688(void *);
	bool tryLandingJump();
	void func_ov010_021170ec(u32);
	bool updateWalk();
	void startFall();
	void func_ov010_02119c8c();
	void func_ov010_02120a34(u32);
	void startMegaGrowth();
	void startPowerupBlink();
	void func_ov010_020ff0a0();
	void func_ov010_020fef6c();
	void func_ov010_0210ee44(Actor *, void *);
	s32 func_ov010_02120004();
	bool func_ov010_021206a0();
	bool updateJumpLanding();
	void updateTrampolineBalance();
	void updateJump();
	bool virt_25(void *, u32, u32, u32);
	bool updateState(void *);
	void updateSlopeAcceleration(u32);
	void updateGroundMovement();
	void updateAcceleration();
	void updateFallSpeedLimit();
	void func_ov010_020fe790();
	void func_ov010_021152d0();
	void updateIdleAnimation(u32, s32);
	void func_ov010_02109180();
	void updateWaterSplash();
	void reset();
	bool updateTimers();
	void func_ov010_02118f0c(u32);
	void func_ov010_021191f0(u32);
	void updateMovement();
	bool func_ov010_02117684(u32);
	void func_ov010_0211ebe4();
	bool updatePowerupChange();
	void func_ov010_0211743c();
	bool followPipePath(u16 *);
	void func_ov010_02119468(u32);
	bool updateMegaGrowth();
	bool updatePowerupBlink();
	bool updateMegaShrink();
	void updateHeadTilt();
	bool func_ov010_02120130();
	bool func_ov010_0211fc24();
	bool func_ov010_0211f9b4();
	void func_ov010_0211fdc8();
	void func_ov010_02120344();
	void func_ov010_020fd6b8();
	void func_ov010_020fe118();
};
NTR_SIZE_GUARD(PlayerActor, 0xbcc);
