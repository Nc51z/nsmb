#pragma once
#include "../StageEntity.hpp"
#include "../../AAA.hpp"
#include "../UnkTypes.hpp"
#include "../../Minigame/MGActor.hpp"
#include "../../Minigame/MGButton.hpp"

// Icon that flies between the time counter and the middle of the screen
class Unk_ov128_020bfee8 {
public:
	typedef void (Unk_ov128_020bfee8::*State)();

	State update; // 0x00
	Vec2_32 position; // 0x08
	Vec2_32 target; // 0x14
	Vec2_32 speed; // 0x20
	s16 timer; // 0x2c
	u8 visible; // 0x2e

	void func_ov128_020be278();
	void func_ov128_020be344(const Vec2_32 &start);
	void func_ov128_020be3fc();
	void func_ov128_020be488();
	void func_ov128_020be520();
	void func_ov128_020be5b4();
	void func_ov128_020be630();
	void func_ov128_020be708();
	void func_ov128_020be79c();
	void func_ov128_020be818();
	void func_ov128_020be8c0(const Vec2_32 &destination);
	void func_ov128_020be9a8();
	void func_ov128_020be9b4();
	void func_ov128_020bea44();
	void func_ov128_020bea70();
	void func_ov128_020beaac();
	void func_ov128_020beae0();

	inline void launch(s32 speed);
	inline void move();
	inline bool hasArrived();
	inline void bounce();
};
NTR_SIZE_GUARD(Unk_ov128_020bfee8, 0x30);

// Settings of a level of Object345
struct LineLevel {
	s32 count; // 0x00, number of characters
	s32 goals; // 0x04
	s32 speed; // 0x08
	s32 lines; // 0x0c
	s32 walls; // 0x10
	s32 delay; // 0x14
	s32 acceleration; // 0x18
};
NTR_SIZE_GUARD(LineLevel, 0x1c);

// Star of the final fireworks
class Unk_ov128_020c8318 {
public:
	Vec2_32 position; // 0x00
	Vec2_32 speed; // 0x0c
	s32 frame; // 0x18
	u8 active; // 0x1c

	Unk_ov128_020c8318();
	inline ~Unk_ov128_020c8318() {}
};
NTR_SIZE_GUARD(Unk_ov128_020c8318, 0x20);

// MainProfileTable slot 345  |  ov128  |  profile @ 0x020feb50
// The characters slide along four ropes and along the lines drawn between them
class Object345 : public Unk_ov128_020bb3b4 {
public:
	Vec2_32 positions[4]; // 0x2520
	u8 lineColors[4]; // 0x2550
	s32 directions[4]; // 0x2554
	s32 columns[4]; // 0x2564
	s32 _2574[4]; // 0x2574
	u8 arrived[4]; // 0x2584
	s32 delays[4]; // 0x2588
	s32 count; // 0x2598
	s32 arrivedCount; // 0x259c
	s32 state; // 0x25a0
	u8 won; // 0x25a4
	u8 lost; // 0x25a5
	Vec2_32 lineStart; // 0x25a8
	Vec2_32 lineEnd; // 0x25b4
	Vec2_32 firstTouch; // 0x25c0
	Vec2_32 lastTouch; // 0x25cc
	Vec2_32 pen; // 0x25d8
	s32 height; // 0x25e4
	u8 lineStarted; // 0x25e8
	u8 lineFinished; // 0x25e9
	u8 drawingLine; // 0x25ea
	u8 drawingRopes; // 0x25eb
	u8 checking; // 0x25ec
	u8 blocked; // 0x25ed
	u8 color; // 0x25ee
	u8 *sketch; // 0x25f0
	u8 *tiles; // 0x25f4
	s32 goals[4]; // 0x25f8
	Vec2_32 goalPositions[4]; // 0x2608
	Vec2_32 goalSpeeds[4]; // 0x2638
	s32 endTimer; // 0x2668
	Unk_ov128_020c8318 stars[128]; // 0x266c
	s32 speed; // 0x366c
	s32 distance; // 0x3670
	s32 _3674; // 0x3674
	s32 round; // 0x3678
	s32 wallTimers[4]; // 0x367c
	s32 wallFrames[4]; // 0x368c
	u8 wallHit[4]; // 0x369c
	s32 goalTimers[4]; // 0x36a0
	s32 goalFrames[4]; // 0x36b0
	s16 _36c0; // 0x36c0
	s32 resultTimer; // 0x36c4
	s32 startTimer; // 0x36c8
	u8 touchHeld; // 0x36cc
	s32 drawSound; // 0x36d0
	s32 messageTimer; // 0x36d4
	s32 level; // 0x36d8
	s32 cornerTimer; // 0x36dc
	u8 fast; // 0x36e0
	u8 _36e1; // 0x36e1
	u8 cornerTouched; // 0x36e2
	s32 roundTimer; // 0x36e4
	s32 penSize; // 0x36e8
	s32 catches; // 0x36ec
	u8 _pad_36f0[0x10];

	static void *create();
	inline Object345() {};
	inline ~Object345() {};

	virtual s32 onCreate();
	virtual s32 onUpdate();
	virtual s32 onRender();
	virtual void postDestroy(u32 reason);
	virtual void virt_48(s32 x, s32 y, s32 color, s32 size);
	virtual void virt_4c(s32 lost);

	bool _17();
	void _14();
	void func_ov128_020c4b08(s32 goals);
	void func_ov128_020c4bc4();
	void func_ov128_020c5090();
	void func_ov128_020c51b4();
	bool func_ov128_020c5bcc(const Vec2_32 &start, const Vec2_32 &end);
	bool func_ov128_020c5c44(s32 index, s32 direction);
	void func_ov128_020c5e28();
	void func_ov128_020c68d8();
	void func_ov128_020c6918();
	void func_ov128_020c6950();
	void func_ov128_020c6c00();
	void func_ov128_020c7328();

	inline bool isWall(s32 x, s32 row) { return this->tiles[x * 344 + row] >= 3; }
	inline void playBlocked();
	inline void cancelLine();
	inline void turn(s32 index, s32 step, s32 pitch);
};
NTR_SIZE_GUARD(Object345, 0x3700);

extern ObjectProfile Object345_Profile;

