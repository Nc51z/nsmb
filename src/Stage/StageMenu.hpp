#pragma once
#include "../Bases/StageEntity.hpp"
#include "../AAA.hpp"
#include "../Bases/UnkTypes.hpp"
#include "../menu/StageMenu.hpp"
#include "../menu/OptionsMenu.hpp"

// Marker of the big star on the progress bar (Mario vs Luigi)
struct StarMarker {
	Vec2_32 scale;
	u16 angle; // 0xc
	u8 wasShown; // 0xe
	u8 pulses; // 0xf
};
NTR_SIZE_GUARD(StarMarker, 0x10);

// Contents of the touch screen during a level: progress bar, held item,
// star coins, score digits and the result banner of Mario vs Luigi
class StageMenuUi {
public:
	s32 fallPosition; // 0x4
	s32 fallTime; // 0x8
	s32 fallY; // 0xc
	u32 itemX[2]; // 0x10
	s32 itemY[2]; // 0x18
	s32 touchHint[2]; // 0x20
	u8 _28[0x8];
	s32 itemSpin[2]; // 0x30
	u16 itemObject[2]; // 0x38
	u32 itemSettings[2]; // 0x3c
	u32 coinDigits[2]; // 0x44
	u8 _4c[0x10];
	u32 lifeDigits[2]; // 0x5c
	u8 coinDigitCount[2]; // 0x64
	u8 _66[0x4];
	u8 lifeDigitCount[2]; // 0x6a
	u8 themeState; // 0x6c
	u8 themeDelay; // 0x6d
	u8 themeBlend; // 0x6e
	u8 tileFrame; // 0x6f
	u8 tileDelay; // 0x70
	u8 colorFrame; // 0x71
	u8 colorDelay; // 0x72
	u8 markerState; // 0x73
	u8 fallBounces; // 0x74
	Vec2_32 scroll[2]; // 0x78
	Vec2_32 banner[2]; // 0x90
	s16 timer[2]; // 0xa8
	u8 state[2]; // 0xac
	u8 wins[2]; // 0xae
	u8 itemVisible[2]; // 0xb0
	u8 bannerPalette[2]; // 0xb2
	StarMarker star; // 0xb4
	Vec2_32 starCoinScale[3]; // 0xc4
	s32 starCoinFrame[3]; // 0xe8
	u8 starCoinBlinks[3]; // 0xf4

	StageMenuUi();
	virtual ~StageMenuUi();
	void updateStarMarker();
	void resetStarMarker();
	bool updateMarkerFall();
	void animateBackground();
	void loadItemPalettes();
	bool canUseHeldItem(u32 player);
	void loadTheme();
	void themeFadeOut();
	void themeSwap();
	void themeFadeIn();
	void updateTheme();
	void drawBanner(u32 player);
	void drawStarMarker(s32 x, s32 y);
	void drawPlayerMarker(u32 player, s32 x, s32 y);
	void drawVersusProgress(s32 x, s32 y);
	void drawVersusScreen(u32 player);
	void drawHeldItem(u32 player);
	void drawStarCoins();
	void drawLifeIcon();
	void drawPlayerIcon();
	void drawProgress();
	void drawLevelName();
	void drawScreen(u32 player);
	void updateCounters(u32 player);
	void itemTouched(u32 player);
	void itemSpawn(u32 player);
	void itemThrow(u32 player);
	void itemNormalSize(u32 player);
	void itemGrow(u32 player);
	void itemReset(u32 player);
	void itemShowHint(u32 player);
	void itemNextState(u32 player);
	void itemScaleReceive(u32 player);
	void itemScalePop(u32 player);
	void itemScaleThrown(u32 player);
	void itemScaleNormal(u32 player);
	void itemScaleShrink(u32 player);
	void itemScaleGrow(u32 player);
	void itemScaleIdle(u32 player);
	void updateHeldItem(u32 player);
	u8 countDigits(u32 value);
	u32 toDigits(u32 value);
	void drawStateWaitNext(u32 player);
	void drawStateWait(u32 player);
	void drawStateGrow(u32 player);
	void drawStateShrink(u32 player);
	void drawStateResult(u32 player);
	void drawStateBanner(u32 player);
	void drawStateScroll(u32 player);
	void drawStatePlay(u32 player);
	void draw(u32 player);
	void stateWaitNext(u32 player);
	void stateWait(u32 player);
	void stateGrow(u32 player);
	void stateShrink(u32 player);
	void stateResult(u32 player);
	void stateBanner(u32 player);
	void stateScroll(u32 player);
	void statePlay(u32 player);
	void update(u32 player);
	void init(u32 player);
};
NTR_SIZE_GUARD(StageMenuUi, 0xf8);

// Touch screen of a level, shared with the options menu
class StageMenu {
public:
	StageMenuUi ui; // 0x4

	StageMenu();
	virtual ~StageMenu();
	void drawOptions(u32 player);
	void optionsUnload(u32 player);
	void optionsMain(u32 player);
	void optionsLoad(u32 player);
	void optionsSlide(u32 player);
	void optionsStep(u32 player);
	void drawStage(u32 player);
	void draw();
	void updateStage(u32 player);
	void update();
	void initPlayer(u32 player);
	void init();
};
NTR_SIZE_GUARD(StageMenu, 0xfc);
