#pragma once
#include "MGScene.hpp"
#include "../Vec.hpp"
#include "MGSprite.hpp"

// Base of the scenes of every minigame
class Unk_ov127_02099be0 : public MGScene {
public:
	s32 _064; // 0x064
	s32 _068; // 0x068
	bool _06c; // 0x06c, lines are also drawn on the main screen
	s32 _070; // 0x070, layer of the lines
	u32 _074; // 0x074
	u32 _078; // 0x078
	s32 _07c; // 0x07c

	Unk_ov127_02099be0();
	~Unk_ov127_02099be0();

	virtual void postCreate(u32 reason);
	virtual void postDestroy(u32 reason);
	virtual void virt_48(s32 x, s32 y, s32 color, s32 size); // draws a point of a line
	virtual void virt_4c(s32 lost);
	virtual bool virt_50(s32 arg0);
	virtual void virt_54();
	virtual bool virt_58() = 0;
	virtual bool virt_5c() = 0;
	virtual bool updatePause() = 0;
	virtual bool isRunning() = 0;
	virtual void quit() = 0;
	virtual s32 getScreenMode() = 0;
	virtual s32 getPauseTimer() = 0;
};
NTR_SIZE_GUARD(Unk_ov127_02099be0, 0x80);

// Animated message shown over the single player minigames
class Unk_ov128_020be0d4 {
public:
	typedef void (Unk_ov128_020be0d4::*State)();

	State begin; // 0x00
	State update; // 0x08
	State render; // 0x10
	s32 state; // 0x18
	s32 timer; // 0x1c
	s32 _20; // 0x20
	s32 _24; // 0x24

	Unk_ov128_020be0d4();

	void func_ov128_020bdd98();
	void func_ov128_020bddf0();
	void func_ov128_020bde4c(s32 state);

	// States
	void func_ov128_020bc1f8();
	void func_ov128_020bc24c();
	void func_ov128_020bc3c4();
	void func_ov128_020bc424();
	void func_ov128_020bc4d4();
	void func_ov128_020bc55c();
	void func_ov128_020bc60c();
	void func_ov128_020bc678();
	void func_ov128_020bc774();
	void func_ov128_020bc7e4();
	void func_ov128_020bc83c();
	void func_ov128_020bc8c8();
	void func_ov128_020bc934();
	void func_ov128_020bca44();
	void func_ov128_020bcac8();
	void func_ov128_020bcc10();
	void func_ov128_020bcc34();
	void func_ov128_020bcc40();
	void func_ov128_020bcd50();
	void func_ov128_020bcd9c();
	void func_ov128_020bce54();
	void func_ov128_020bcef0();
	void func_ov128_020bcf5c();
	void func_ov128_020bcfec();
	void func_ov128_020bd088();
	void func_ov128_020bd110();
	void func_ov128_020bd134();
	void func_ov128_020bd198();
	void func_ov128_020bd288();
	void func_ov128_020bd2ec();
	void func_ov128_020bd358();
	void func_ov128_020bd408();
	void func_ov128_020bd54c();
	void func_ov128_020bd5b8();
	void func_ov128_020bd654();
	void func_ov128_020bd6dc();
	void func_ov128_020bd77c();
	void func_ov128_020bd818();
	void func_ov128_020bd8d0();
	void func_ov128_020bd958();
	void func_ov128_020bda68();
	void func_ov128_020bdad4();
	void func_ov128_020bdbdc();
	void func_ov128_020bdc00();
	void func_ov128_020bdd10();

	inline void finish()
	{
		this->timer = 0;
		this->state = -1;
		this->_20 = 0;
		this->_24 = 0;
	}
};
NTR_SIZE_GUARD(Unk_ov128_020be0d4, 0x28);

// Base of the single player minigames
class Unk_ov128_020bb3b4 : public Unk_ov127_02099be0 {
public:
	s32 lives; // 0x0080
	s32 livesTimer; // 0x0084
	s32 livesDuration; // 0x0088
	s32 recordTimer; // 0x008c
	s32 _090; // 0x0090
	u32 _094; // 0x0094
	u32 savedBanks; // 0x0098
	s32 time; // 0x009c
	s32 _0a0; // 0x00a0
	s32 _0a4; // 0x00a4
	s32 _0a8; // 0x00a8
	s32 _0ac; // 0x00ac
	u16 blinkTimer; // 0x00b0
	u8 blinking; // 0x00b2
	u8 blinkCount; // 0x00b3
	Unk_ov128_020be0d4 message; // 0x00b4
	s32 savedPlanes; // 0x00dc
	s32 savedPlanesSub; // 0x00e0
	s32 savedDisplay; // 0x00e4
	u8 savedTiles[0x1000]; // 0x00e8
	u8 savedMap[0x1000]; // 0x10e8
	u8 savedPalette[0x400]; // 0x20e8
	s32 pauseTimer; // 0x24e8
	s32 lastPauseTimer; // 0x24ec
	s32 _24f0; // 0x24f0
	Vec2_16 resumeButton; // 0x24f4
	Vec2_16 quitButton; // 0x24f8
	Vec2_16 pauseTitle; // 0x24fc
	s32 choiceDelay; // 0x2500
	s16 choiceTimer; // 0x2504
	s16 choice; // 0x2506
	s32 quitting; // 0x2508
	s32 _250c; // 0x250c
	s32 _2510; // 0x2510
	s32 _2514; // 0x2514
	s32 score; // 0x2518
	u8 _251c; // 0x251c
	s16 _251e; // 0x251e

	Unk_ov128_020bb3b4();
	~Unk_ov128_020bb3b4();

	virtual bool preCreate();
	virtual void postCreate(u32 reason);
	virtual void postDestroy(u32 reason);
	virtual s32 onUpdate();
	virtual bool preUpdate();
	virtual s32 onRender();
	virtual bool preRender();
	virtual void pendingDestroy();
	virtual bool virt_58();
	virtual bool virt_5c();
	virtual bool updatePause();
	virtual bool isRunning();
	virtual void quit();
	virtual s32 getScreenMode();
	virtual s32 getPauseTimer();
	virtual void virt_74();
	virtual void pause();
	virtual void unpause();
	virtual void showPauseScreen();
	virtual void hidePauseScreen();
	virtual void virt_88();
	virtual void virt_8c();
	virtual void setupGraphics();
	virtual s32 func_ov128_020b8920();

	s32 func_ov128_020b90b4(s32 value);
	s32 func_ov128_020b95a8();
	void func_ov128_020b96d8();
	void func_ov128_020b9850();
	void func_ov128_020ba2b0();
	void func_ov128_020ba334(s32 lives);
	void func_ov128_020ba9ac();
	void func_ov128_020babc0(s32 x, s32 y, s32 value);
	void func_ov128_020baf94(s32 amount);
	void func_ov128_020bafbc(s32 amount);
	void func_ov128_020bafe4(u32 x, u32 y, u32 palette);
	void func_ov128_020bb07c(s32 x, s32 y, s32 palette);

	inline void playLivesSound();
};
NTR_SIZE_GUARD(Unk_ov128_020bb3b4, 0x2520);
