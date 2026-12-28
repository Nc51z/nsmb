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
	bool (PlayerActor::*state)(); /* 0x980 */
	u8 _pad3[0x28];
	u32 _9b0;
	u8 _pad4[0x10];
	u32 _9c4;
	u8 _pad5[0x204];

	PlayerActor();
	bool func_ov010_0210d3bc();
	void func_ov010_02104428();
	void func_ov010_02104474(Vec3_32 *);
	void func_ov010_02104a74(Actor *, u32, u32, u32);
	void func_ov010_02102108();
	void func_ov010_02102aec(u32);
	~PlayerActor();
	void func_ov010_021045ec(Vec2_32 *);
};
NTR_SIZE_GUARD(PlayerActor, 0xbcc);
