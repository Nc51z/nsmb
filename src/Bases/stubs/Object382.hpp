#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../../Minigame/MGButton.hpp"
#include "../../Minigame/ov130_021226e0.hpp"
#include "../../Minigame/ov129_020b8920.hpp"

// MainProfileTable slot 382  |  ov129  |  profile @ 0x0211b6e8
class Unk_ov129_0210a89c;

// Object hit by the shots
class Unk_ov129_02109fb8 {
public:
	Unk_ov129_02109fb8 *next; // 0x04

	inline Unk_ov129_02109fb8() {}

	virtual bool collide(Unk_ov129_0210a89c *shot) = 0;

	void func_ov129_02109fb8();
};

// Player
class Unk_ov129_0210c09c : public Unk_ov129_02109fb8 {
public:
	typedef void (Unk_ov129_0210c09c::*State)();

	State state; // 0x008
	Unk_ov130_0212514c model; // 0x010
	Unk_ov130_0212514c _0dc; // 0x0dc
	Unk_ov130_02125b30 cursor; // 0x1a8
	Unk_ov130_02125b30 _1e0; // 0x1e0
	u8 _pad_218[0x30];
	s32 sound; // 0x248
	s32 player; // 0x24c
	s32 ammo; // 0x250
	s32 stunTimer; // 0x254
	s32 _258; // 0x258
	s32 _25c; // 0x25c
	Vec3_32 position; // 0x260
	Vec3_32 target; // 0x270
	Vec3_32 aim; // 0x280
	Vec3_16 rotation; // 0x290
	Vec2_16 _29c; // 0x29c
	Vec2_16 _2a0; // 0x2a0
	s16 angle; // 0x2a4

	Unk_ov129_0210c09c();
	virtual ~Unk_ov129_0210c09c();

	virtual bool collide(Unk_ov129_0210a89c *shot);

	void func_ov129_0210ad10();
	void func_ov129_0210ad74();
	bool func_ov129_0210b1e8();
	void func_ov129_0210b1fc();
	void func_ov129_0210b248(s32 kind);
	void func_ov129_0210b2d8();
	void func_ov129_0210b324();
	void func_ov129_0210b388();
	void func_ov129_0210b3f0();
	void func_ov129_0210b494();
	void func_ov129_0210b634();
	void func_ov129_0210b718();
	void func_ov129_0210b8ac();
	void func_ov129_0210b90c();
	void func_ov129_0210b9f4();
	void func_ov129_0210ba74();
	void func_ov129_0210baa0();
	void func_ov129_0210baf8();
	void func_ov129_0210bafc();
	void func_ov129_0210bb5c();
	void func_ov129_0210bbb4();
	void func_ov129_0210bce8(s32 player);
};
NTR_SIZE_GUARD(Unk_ov129_0210c09c, 0x2a8);

// Shot
class Unk_ov129_0210a89c {
public:
	Unk_ov130_02124c98 model; // 0x04
	Vec3_32 position; // 0x10
	Vec3_32 velocity; // 0x20
	Vec3_32 axis; // 0x30
	s32 spin; // 0x40
	s32 active; // 0x44
	s32 timer; // 0x48
	s32 player; // 0x4c

	Unk_ov129_0210a89c();
	virtual ~Unk_ov129_0210a89c();

	void func_ov129_0210a1ac();
	void func_ov129_0210a590();
	bool func_ov129_0210a5f4();
	void func_ov129_0210a650(Vec3_32 &start, Vec3_32 *target, s32 player);
	void func_ov129_0210a7b8();
};
NTR_SIZE_GUARD(Unk_ov129_0210a89c, 0x50);

// Target
class Unk_ov129_02109f50 : public Unk_ov129_02109fb8 {
public:
	typedef void (Unk_ov129_02109f50::*State)();

	State state; // 0x08
	Unk_ov130_02125b30 sprite; // 0x10
	Unk_ov130_02125b30 _48; // 0x48
	Vec2_16 _80; // 0x80
	Vec3_32 position; // 0x84
	Vec2_32 scale; // 0x94
	s32 _a0; // 0xa0
	s32 timer; // 0xa4
	s32 visible; // 0xa8

	Unk_ov129_02109f50();

	virtual bool collide(Unk_ov129_0210a89c *shot);

	void func_ov129_02109824();
	void func_ov129_021098e8();
	void func_ov129_02109928(const Vec2_16 &position);
	void func_ov129_021099e8();
	void func_ov129_02109acc();
	void func_ov129_02109b7c();
	void func_ov129_02109bd0();
	void func_ov129_02109bf4();
	void func_ov129_02109bf8();
	void func_ov129_02109c8c();
	void func_ov129_02109de8();
	void func_ov129_02109e04();
	void func_ov129_02109e08();
};
NTR_SIZE_GUARD(Unk_ov129_02109f50, 0xac);

// Score of a team
class Unk_ov129_0210904c {
public:
	Vec2_32 position; // 0x04
	s32 score; // 0x10
	u32 players; // 0x14
	s16 frame; // 0x18
	s16 timer; // 0x1a

	Unk_ov129_0210904c();
	virtual ~Unk_ov129_0210904c();

	void func_ov129_02108df8();
	void func_ov129_02108fdc(Vec2_32 *position, u32 players);
};
NTR_SIZE_GUARD(Unk_ov129_0210904c, 0x1c);

struct ScoreEffectArgs {
	Vec2_32 position; // 0x0
	s16 player; // 0xc
	s16 amount; // 0xe

	inline ScoreEffectArgs(const Vec2_32 &position, s16 player, s16 amount)
	{
		this->position.x = position.x;
		this->position.y = position.y;
		this->player = player;
		this->amount = amount;
	}
};

class Unk_ov129_02119958 {
public:
	Vec2_32 position; // 0x04
	s16 timer; // 0x10
	s32 active; // 0x14
	s32 _18; // 0x18
	s32 _1c; // 0x1c

	inline ~Unk_ov129_02119958() {}

	virtual void start(ScoreEffectArgs *args) = 0;
	virtual void update() = 0;
	virtual void render() = 0;
};

class Unk_ov129_0211b71c : public Unk_ov129_02119958 {
public:
	inline ~Unk_ov129_0211b71c() {}

	virtual void start(ScoreEffectArgs *args);
	virtual void init(Vec2_32 position, s16 player, s16 amount) = 0;
};

// Points won by a player
class Unk_ov129_0210d594 : public Unk_ov129_0211b71c {
public:
	s16 player; // 0x20
	Vec2_32 target; // 0x24
	s16 amount; // 0x30

	Unk_ov129_0210d594();
	inline ~Unk_ov129_0210d594() {}

	virtual void update();
	virtual void render();
	virtual void init(Vec2_32 position, s16 player, s16 amount);
};
NTR_SIZE_GUARD(Unk_ov129_0210d594, 0x34);

class Unk_ov129_021091d8 {
public:
	u32 _pad[0x43];

	void func_ov129_021091d8(Vec2_32 position, s16 player, s16 amount);
};
NTR_SIZE_GUARD(Unk_ov129_021091d8, 0x10c);

// Draw of the teams
class Unk_ov129_02108dc0 {
public:
	typedef void (Unk_ov129_02108dc0::*State)();

	State state; // 0x00
	Vec2_32 position; // 0x08
	s32 timer; // 0x14
	s32 count; // 0x18
	s32 seed; // 0x1c

	bool func_ov129_021089d0();
	bool func_ov129_02108bf0();
	void func_ov129_02108c38();
	void func_ov129_02108c78();
	void func_ov129_02108c9c();
	void func_ov129_02108cbc();
	void func_ov129_02108cd8();
	void func_ov129_02108d0c();
	bool func_ov129_02108d40();
	void func_ov129_02108dc0(s32 seed);
};
NTR_SIZE_GUARD(Unk_ov129_02108dc0, 0x20);

class Object382 : public Unk_ov129_020ba238 {
public:
	typedef void (Object382::*State)();

	State _f04; // 0xf04
	s32 _f0c; // 0xf0c
	s16 time; // 0xf10
	s16 frames; // 0xf12
	s16 countdown; // 0xf14
	s16 _f16; // 0xf16
	Unk_ov129_02108dc0 draw; // 0xf18
	Unk_ov129_0210c09c players[4]; // 0xf38
	Unk_ov129_0210a89c shots[32]; // 0x19d8
	Unk_ov129_02109f50 targets[6]; // 0x23d8
	Unk_ov129_0210904c scores[2]; // 0x27e0
	Unk_ov129_0210d594 effects[8]; // 0x2818
	Unk_ov129_021091d8 effectPool; // 0x29b8

	static void *create();
	inline Object382() {};
	inline ~Object382() {};

	virtual s32 onCreate();
	virtual s32 onDestroy();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual void virt_4c(s32 lost);
	virtual bool virt_50(s32 arg0);
	virtual bool updatePause();

	void func_ov129_0210d2fc();
	void func_ov129_0210c954();
	void func_ov129_0210c958();
	void func_ov129_0210c974();
	void func_ov129_0210cb28();
	void func_ov129_0210cb64();
	void func_ov129_0210cc28();
	void func_ov129_0210cc44();
	void func_ov129_0210ccf4();
	void func_ov129_0210cd34();
	void func_ov129_0210cd60();
};
NTR_SIZE_GUARD(Object382, 0x2ac4);

extern ObjectProfile Object382_Profile;
