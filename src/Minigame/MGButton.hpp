#pragma once
#include "MGFader.hpp"
#include "MGSprite.hpp"
#include "../AAA.hpp"
#include "../Vec.hpp"

// Background control register
struct BGControl {
	u16 priority : 2;
	u16 charBase : 4;
	u16 mosaic : 1;
	u16 colorMode : 1;
	u16 screenBase : 5;
	u16 _13 : 1;
	u16 screenSize : 2;
};

inline BGControl getSubBG2Control()
{
	return *(BGControl *)&REG_BG2CNT_SUB;
}

// Touch screen buttons shared by the minigame menus (ov130)

class MGButtonBase {
public:
	s16 x; // 0x04
	s16 y; // 0x06
	s16 halfWidth; // 0x08
	s16 halfHeight; // 0x0a
	s32 _0c; // 0x0c
	u8 frame; // 0x10
	u8 enabled; // 0x11
	u8 _pad_012[0x2];
	s32 _14; // 0x14
	s32 _18; // 0x18
	u8 _1c; // 0x1c

	MGButtonBase();
	virtual ~MGButtonBase();

	virtual void update();
	virtual void render();

	void func_ov130_02124794();
	void func_ov130_021247b8();
	bool func_ov130_021247e4(s32 player);
	void func_ov130_02124934(s32 type, s16 x, s16 y, s16 halfWidth, s16 halfHeight);
};
NTR_SIZE_GUARD(MGButtonBase, 0x20);

// Button that slides from `position` to `target`
class MGButton : public MGButtonBase {
public:
	Vec2_32 position; // 0x20
	Vec2_32 target; // 0x2c
	s32 speed; // 0x38
	s32 moving; // 0x3c

	MGButton();
	virtual ~MGButton();
	virtual void update();
	virtual void render();

	inline bool isMoving() { return this->moving != 0; }
	inline bool isStopped() { return !this->isMoving(); }
	inline void enableIfReady()
	{
		if (this->_14 >= 1) {
			this->enabled = 1;
		}
	}

	void func_ov130_0212456c(Vec2_32 target, s32 speed);
	void func_ov130_021244e8(Vec2_32 target, s32 speed);
	bool func_ov130_021245d0(s32 player);
	void func_ov130_0212469c(s32 type, s16 x, s16 y, s16 halfWidth, s16 halfHeight);
};
NTR_SIZE_GUARD(MGButton, 0x40);

class Unk_ov130_021244b8 : public MGButton {
public:
	Vec2_32 _40; // 0x40
	Vec2_32 _4c; // 0x4c
	s32 _58; // 0x58
	u16 _5c; // 0x5c

	Unk_ov130_021244b8();
	~Unk_ov130_021244b8();

	virtual void update();
	virtual void render();

	void func_ov130_02124248(u32 arg0);
	bool func_ov130_021242c4(s32 player);
	void func_ov130_021243c4(s16 x, s16 y, u8 arg2, u8 arg3);
};
NTR_SIZE_GUARD(Unk_ov130_021244b8, 0x60);

class Unk_ov130_0212421c : public MGButton {
public:
	Vec2_32 _40; // 0x40
	s32 _4c; // 0x4c
	u16 _50; // 0x50
	u8 _52; // 0x52

	Unk_ov130_0212421c();
	~Unk_ov130_0212421c();

	virtual void update();
	virtual void render();

	void func_ov130_02124088();
	void func_ov130_02124154(s16 x, s16 y, u8 arg2, u8 arg3);
};
NTR_SIZE_GUARD(Unk_ov130_0212421c, 0x54);

// Player name
class Unk_ov130_02124068 : public MGButton {
public:
	u16 _40; // 0x40
	u8 _42; // 0x42, player
	u8 _43; // 0x43
	u8 _44; // 0x44, blinks for the local player
	u8 _45; // 0x45

	Unk_ov130_02124068();
	~Unk_ov130_02124068();

	virtual void render();

	void func_ov130_02123e18();
	void func_ov130_02123f80(s32 player, s16 x, s16 y, u32 arg3);
};
NTR_SIZE_GUARD(Unk_ov130_02124068, 0x48);

// Player slot
class Unk_ov130_02123c78 : public Unk_ov130_02124068 {
public:
	s32 _48; // 0x48, score
	u8 _4c; // 0x4c
	u8 _4d; // 0x4d, rank

	Unk_ov130_02123c78();
	~Unk_ov130_02123c78();

	virtual void render();

	void func_ov130_02123b20(s32 player, u32 arg1, u8 arg2);
};
NTR_SIZE_GUARD(Unk_ov130_02123c78, 0x50);

// Player name plate
class Unk_ov130_02123df8 : public Unk_ov130_02124068 {
public:
	Unk_ov130_02123df8();
	~Unk_ov130_02123df8();

	void func_ov130_02123c98();
	void func_ov130_02123d8c(s32 player);
};
NTR_SIZE_GUARD(Unk_ov130_02123df8, 0x48);

// Answer of a yes/no question
class Unk_ov130_021363ec : public MGButton {
public:
	s32 sprite; // 0x40

	Unk_ov130_021363ec();
	~Unk_ov130_021363ec();

	virtual void render();

	void func_ov130_02136234();
	void func_ov130_0213626c(u32 side);
	bool func_ov130_021362d4(s32 player);
	void func_ov130_02136334(s32 index, s32 player);
};
NTR_SIZE_GUARD(Unk_ov130_021363ec, 0x44);

// Sound setting
class Unk_ov130_02136540 : public MGButtonBase {
public:
	s32 sprite; // 0x20

	Unk_ov130_02136540();
	~Unk_ov130_02136540();

	virtual void render();

	void func_ov130_0213640c(u32 index);
	bool func_ov130_02136424();
	void func_ov130_021364a0(u32 index, s16 x, s16 y);
};
NTR_SIZE_GUARD(Unk_ov130_02136540, 0x24);

// Entry of the pause menu
class Unk_ov130_021366f8 : public MGButton {
public:
	s32 sprite; // 0x40
	s32 action; // 0x44, state of the menu opened by the entry

	Unk_ov130_021366f8();
	~Unk_ov130_021366f8();

	virtual void render();

	void func_ov130_02136560(u32 side);
	bool func_ov130_021365c8(s32 player);
	void func_ov130_02136630(s32 row, s32 index, s32 action, s32 player);
};
NTR_SIZE_GUARD(Unk_ov130_021366f8, 0x48);

// Menu made of several buttons
class MGMenu {
public:
	s32 _04; // 0x04
	Unk_ov130_021366f8 entries[3]; // 0x08
	Unk_ov130_02136540 options[4]; // 0xe0
	Unk_ov130_021363ec answers[2]; // 0x170
	MGButtonBase *buttons[4]; // 0x1f8
	u16 delay; // 0x208
	u8 _20a; // 0x20a, state
	u8 _20b; // 0x20b, next state
	u8 _20c; // 0x20c
	u8 buttonCount; // 0x20d
	u8 player; // 0x20e

	MGMenu();
	virtual ~MGMenu();
	virtual void virt_02();
	virtual bool virt_03(s32 arg0);
	virtual void virt_04(s32 arg0);
	virtual void virt_05(s32 arg0);
	virtual void virt_06();
	virtual void virt_07();
	virtual void virt_08(s32 arg0);

	void func_ov130_0213672c(s32 state);
	void func_ov130_021368a4(s32 state);
	void func_ov130_02136a00(s32 state, s32 delay);
	void func_ov130_02136a20();
	void func_ov130_02136a5c(s32 arg0);
	u8 func_ov130_02136ab8();
	void func_ov130_02136b3c();
	void func_ov130_02136bb0();
	void func_ov130_02136c18();
	void func_ov130_02136cb8();
	void func_ov130_02136cf8();
	void func_ov130_02136d68();
	void func_ov130_02136e40();
	bool func_ov130_02136ec4();
	void func_ov130_021370c4(s32 player);
};
NTR_SIZE_GUARD(MGMenu, 0x210);

// Minigame description
struct Unk_ov130_02137df8 {
	u16 _0;
	s16 _2;
	s16 _4;
	s16 _6;
	u8 _8;
	u8 _9;
};

extern s16 data_ov130_02137de0;
extern s16 data_ov130_02137de8;
extern s16 data_ov130_02137dec;
extern s32 data_ov130_02137df0; // selected minigame
extern Unk_ov130_02137df8 data_ov130_02137df8[];
extern u8 data_ov130_021395e4;
extern u16 data_ov130_021395ec;
extern u16 data_0203d318;
extern u8 data_ov130_0213accc[4];
extern u8 data_ov130_0213ace4;

struct TouchState {
	u8 pressed; // 0x00
	u8 triggered; // 0x01
	u8 x; // 0x02
	u8 y; // 0x03
};

extern TouchState data_0208b4c8[];
extern MGSprite *data_02042590[]; // sprites of the current minigame
extern u8 data_0208ae0c;
extern u8 data_0208b590; // visible planes of the sub screen
extern u8 data_0208b594; // visible planes of the main screen
extern s16 data_0208b5a4;
extern s16 data_0208b5ac;
extern s32 data_ov130_02139640;
extern u8 data_02088804; // number of players
extern u8 data_020887f0; // local player
extern u16 data_ov130_02137de4; // next scene

extern "C" {
	void func_0201846c(s32, s32, s32, s32, s32);
	void func_02018a14(void *, s32, s32, void *, u16, u8, u8);
	void func_02018a3c(void *, s32, s32, void *, u16, u8, u8);
	void func_02007684(void *, u32);

	void func_02023b30(s32, s32);
	void func_02023b44(s32, s32);
	void func_02023b6c(s32, s32);
	void func_02023b80(s32, s32);
	void func_02023b94(s32, s32);
	void func_02023bbc(s32, s32);
	void func_02023bd0();
	s32 func_02046c78();

	void func_ov130_02126290(MGSprite *sprites, s32 x, s32 y);
	void func_ov130_021262dc(MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority);
	void func_ov130_02125c28(s32, MGSprite *sprites, s32 x, s32 y, s32 palette, s32 priority, s32 scaleX, s32 scaleY, s32 rotation, s32);
	void func_ov130_02122780();
	u32 func_ov130_02122758(s32 player);
	s32 func_ov130_02123108(s32, s32, s16);
	bool func_ov130_021234fc(s32, s32);
	void func_ov130_02123688(s32);
	void func_ov130_021236b0(s32);
	void func_ov130_021346fc();
	void func_ov130_021347e4(s32, s32);
	void func_ov130_02134670();
	s32 func_ov130_02137420();
	void func_ov130_02137430(s32);
	s32 func_ov130_02137440();
	void func_ov130_02137450(s32);
	s32 func_ov130_02137460();
	void func_ov130_02137470(s32);
	s32 func_ov130_02137480();
	void func_ov130_02137490(s32);
	bool func_ov130_021374a0();
	s32 func_ov130_021374c8();
	void func_ov130_021374d8(s32);
	s32 func_ov130_021374e8();
	void func_ov130_021374f8(s32);
}
void func_ov130_021232bc(u32 sound);
void func_ov130_02122f60();
void func_ov130_02135230(void *, u32);
void func_02023b58(u32, u32);
void func_02023ba8(u32, u32);
bool func_0200a4c8(u32, u32);

namespace Nitro
{
void *func_020621b8();
void *func_020620ac();
void *func_0206202c();
void *func_02061e34();
void *func_02061e84();
void func_020639b8(void *, u32, u32);
void func_02063a20(void *, u32, u32);
void func_02066e7c(const void *, void *, u32);
void func_02066eac(const void *, void *, u32);
}

inline bool isTouching(s32 player)
{
	return data_0208b4c8[player].pressed != 0 && data_0208b4c8[player].triggered != 0;
}

inline bool isTouchTriggered(s32 player)
{
	bool triggered = false;
	if (data_0208b4c8[player].pressed != 0) {
		triggered = data_0208b4c8[player].triggered != 0;
	}
	return triggered;
}

// Converts a 20.12 fixed point value to pixels
#define FX_PIXEL(value) ((value) / 0x1000)

// Screen transition of the current scene

inline void drawLayout(s32 index, s32 x, s32 y, s32 priority = 0)
{
	func_ov130_021262dc(data_02042590[index], x, y, -1, priority);
}

struct Unk_02088850 {
	u8 _00[0x1d];
	u8 _1d; // 0x1d
};
NTR_SIZE_GUARD(Unk_02088850, 0x1e);

extern u8 data_02088800;
extern u16 data_0208883c;
extern Unk_02088850 *data_02088850;

inline bool isSessionOpen()
{
	bool open = false;
	if (Net::isConnected() && Net::connectionState != Net::CS_Unused) {
		open = true;
	}
	return open;
}

inline void requestReset()
{
	data_0208883c |= 0x8000;
}

inline bool isLinked()
{
	return data_02088800 == 2;
}

inline Unk_02088850 *getPlayerInfo(s32 player)
{
	Unk_02088850 *info = &data_02088850[player];
	return info->_1d != 0 ? info : 0;
}

inline void drawIcon(s32 index, s32 x, s32 y)
{
	s32 icon = index;
	func_ov130_02126290(data_02042590[icon], x, y);
}
