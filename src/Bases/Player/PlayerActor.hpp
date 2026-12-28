#pragma once
#include "PlayerBase.hpp"

class PendulumController
{
      public:
	PendulumController();
};

class Unknown
{
      public:
	Vec3_32 a;
	Unknown();
	~Unknown();
};

class Unknown2
{
      public:
	~Unknown2();
};

class PlayerActor : public PlayerBase
{
      public:
	typedef bool (PlayerActor::*State)(void *arg);

	u8 _pad0[0x48];
	ActiveCollider _814;
	PendulumController _8c4;
	u8 _pad1[0x18];
	Unknown _8e0;
	u8 _pad2[0x24];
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
	State moveControl; // 0x998: computes the target speed from the buttons
	State substate; // 0x9a0
	u32 animationStart; // 0x9a8
	u32 animationBlend; // 0x9ac
	u32 _9b0;
	u8 _pad4[0x10];
	u32 _9c4;
	u8 _pad5[0x204];

	PlayerActor();
	bool func_ov010_0210d3bc(void *);
	void func_ov010_02104428();
	void func_ov010_02104474(Vec3_32 *);
	void func_ov010_02104a74(Actor *, u32, u32, u32);
	void func_ov010_02102108();
	void func_ov010_02102aec(u32);
	~PlayerActor();

	inline BOOL isState(State s) { return this->state == s; }
	inline BOOL isPreviousState(State s) { return this->previousState == s; }
	inline BOOL isTransition(State s) { return this->transition == s; }
	inline BOOL isMoveControl(State s) { return this->moveControl == s; }
	inline BOOL isSubstate(State s) { return this->substate == s; }
	inline BOOL hasPowerup(s8 p) { return this->powerup == p; }

	void func_ov010_021045ec(Vec2_32 *);

	bool setState(State, void *);
	bool setTransition(State, void *);
	void setMoveControl(State);
	void setSubstate(State);
	void setAnimation(u32, u32, u32, s32, u16);
	void updateAnimation();
	bool animationFinished();
	bool animationPassing(u16);
	s32 getAnimationSpeed();
	void setAnimationSpeed(s32);
	u16 getCurrentAnimationFrame();
	void setCurrentAnimationFrame(u16);
	bool func_ov010_020fddac(void *);
	bool func_ov010_02106a84(void *);
	bool func_ov010_02106a90(void *);
	bool func_ov010_02106b54(void *);
	bool func_ov010_02106c04(void *);
	bool func_ov010_0210b090(void *);
	bool func_ov010_0210b5ec(void *);
	bool func_ov010_0210bef0(void *);
	bool func_ov010_0210c380(void *);
	bool func_ov010_0210c504(void *);
	bool func_ov010_0210c640(void *);
	bool func_ov010_0210cc6c(void *);
	bool func_ov010_0210cdac(void *);
	bool func_ov010_0210ce70(void *);
	bool func_ov010_0210ceec(void *);
	bool func_ov010_0210d044(void *);
	bool func_ov010_0210d554(void *);
	bool func_ov010_0210dd94(void *);
	bool func_ov010_0210e85c(void *);
	bool func_ov010_0210eb10(void *);
	bool func_ov010_0210ebcc(void *);
	bool func_ov010_0210efdc(void *);
	bool func_ov010_0210f8f8(void *);
	bool func_ov010_0210f9f8(void *);
	bool func_ov010_0210fc7c(void *);
	bool func_ov010_0210fda4(void *);
	bool func_ov010_0210ff04(void *);
	bool func_ov010_02110194(void *);
	bool func_ov010_02110264(void *);
	bool func_ov010_021103b8(void *);
	bool func_ov010_021106d8(void *);
	bool func_ov010_021109d0(void *);
	bool func_ov010_02110b60(void *);
	bool func_ov010_02110dc0(void *);
	bool func_ov010_02111180(void *);
	bool func_ov010_02111888(void *);
	bool func_ov010_02111f78(void *);
	bool func_ov010_02112a20(void *);
	bool func_ov010_02113150(void *);
	bool func_ov010_021133cc(void *);
	bool func_ov010_021135b8(void *);
	bool func_ov010_02114978(void *);
	bool func_ov010_02114e9c(void *);
	bool func_ov010_0211552c(void *);
	bool func_ov010_02115948(void *);
	bool func_ov010_02115aac(void *);
	bool func_ov010_02118554(void *);
	bool func_ov010_0211870c(void *);
	bool func_ov010_021196b0(void *);
	bool func_ov010_021197fc(void *);
	bool func_ov010_0211997c(void *);
	bool func_ov010_02119b24(void *);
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
	bool func_ov010_0211c2e8(void *);
	bool func_ov010_0211c318(void *);
	bool func_ov010_0211c398(void *);
	bool func_ov010_0211c3d0(void *);
	bool func_ov010_0211c434(void *);
	bool func_ov010_0211c5d4(void *);
	bool func_ov010_0211c61c(void *);
	bool func_ov010_0211c8b8(void *);
	bool func_ov010_0211c8dc(void *);
	bool func_ov010_0211c8f4(void *);
	bool func_ov010_0211c9f0(void *);
	bool func_ov010_0211cf44(void *);
	bool func_ov010_0211d1ac(void *);
	bool func_ov010_0211d1f0(void *);
	bool func_ov010_0211d3c8(void *);
	bool func_ov010_0211d53c(void *);
	bool func_ov010_0211d7a4(void *);
	bool func_ov010_0211d7e8(void *);
	bool func_ov010_0211d9c0(void *);
	bool func_ov010_0211db34(void *);
	bool func_ov010_0211dcdc(void *);
	bool func_ov010_0211dd10(void *);
	bool func_ov010_0211decc(void *);
	bool func_ov010_0211e024(void *);
	bool func_ov010_0211e234(void *);
	bool func_ov010_0211e268(void *);
	bool func_ov010_0211e44c(void *);
	bool func_ov010_0211e670(void *);
	bool func_ov010_0211ef3c(void *);
	bool func_ov010_0211efb0(void *);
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
};
NTR_SIZE_GUARD(PlayerActor, 0xbcc);
