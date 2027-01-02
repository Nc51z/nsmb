#include "StageMenu.hpp"
#include "../Bases/Player/PlayerBase.hpp"
#include "../system/vblank.hpp"

namespace Nitro
{
void *func_0206202c();
u32 func_02062138();
void func_0206134c(u32);
void func_02066fe8(void *, u32, u32);
void *func_020559c0(const void *);
u32 func_020559b8(const void *);
void func_02063894(void *, u32, u32);
s32 func_02055a0c(const void *, u32, u32);
}

extern "C" {
u32 func_02009acc(u32);
u32 func_02009af0(u32);
u32 GetHeldItem(u32);
void SetHeldItem(u32, u32);
u32 func_02020260(u32);
s32 func_02020220(s32);
u32 func_02020334(u32);
u32 func_02020570(u32);
bool func_02012a3c(s32);
bool func_02006790();
u32 func_0200869c(u32);
void func_0200b580(const void *, const void *, u32, u32, u32);
void MI_CpuCopy8(const void *, void *, u32);
void *G2S_GetBG1ScrPtr();
u32 func_ov052_02153a64();
s32 func_ov052_02153a80();
s32 func_ov052_02153a9c();
}

void func_ov000_020a183c(u32, u32);

extern u32 data_02085a84; // Mario vs Luigi
extern u32 data_02085a9c; // level
extern u32 data_02085acc;
extern s32 data_02085ab8;
extern u8 data_02085a2c;
extern u8 data_02085a60;
extern u8 data_02085a08;
extern u32 data_02088bd4;
extern u8 data_020887f0;
extern u8 data_02089506[2];
extern u16 data_0203bd34;
extern u8 data_0208b098[];
extern u8 data_0208b4e8[2]; // touch position
extern u8 data_0208b4ec[2]; // touch started
extern u8 data_0208b4f4[2];
extern u8 data_ov000_020ca86c;
extern u8 data_ov000_020ca870; // game paused
extern u8 data_ov000_020ca880;
extern u32 data_ov000_020ca8c0;
extern u8 data_ov010_0212ad58;
extern s32 data_ov010_0212ad60;
extern s32 data_ov010_0212ad64;
extern s32 data_ov010_0212ad68[2]; // progress of the players
extern s32 data_ov010_0212ad70[];
extern u8 data_ov052_0215c8a0[2];

extern u8 data_ov052_0215c2ac[];
extern u8 data_ov052_0215c2fc[];
extern u8 data_ov052_0215c36c[];
extern u8 data_ov053_0216f13c[];
extern u8 data_ov053_0216f164[];
extern u8 data_ov053_0216f1c4[];
extern u8 data_ov053_0216f354[];
extern u8 data_ov053_0216f3b4[];
extern u8 data_ov053_0216f4c4[];
extern u8 data_ov053_0216f554[];

extern const u16 data_ov000_020c2d68[4]; // animated tiles
extern const u16 data_ov000_020c2d70[]; // object spawned by a held item
extern const u16 data_ov000_020c2d7c[]; // object spawned by an item roulette
extern const s32 data_ov000_020c2d88[]; // speed of the bounces
extern const u32 data_ov000_020c2d94[]; // files of the themes
extern const u32 data_ov000_020c2da8[];
extern const u32 data_ov000_020c2dbc[];
extern const s32 data_ov000_020c2dd4[6];
extern const u8 data_ov000_020c2dec[]; // blinking colors
extern const s32 data_ov000_020c2e08[2][6];
extern const s32 data_ov000_020c2e38[2][6];
extern const s32 data_ov000_020c2e68[3][6];
extern const s32 data_ov000_020c2eb0[3][6];
extern const s32 data_ov000_020c2ef8[3][6];
extern const s32 data_ov000_020c2f40[3][6];
extern const s32 data_ov000_020c2f88[]; // size of the star coins

extern void *data_ov000_020c9fe4[2];
extern void *data_ov000_020ca00c[2];
extern u32 data_ov000_020ca01c[2];
extern void *data_ov000_020ca05c[2];
extern void *data_ov000_020ca104[2];
extern u32 data_ov000_020ca134[7]; // powers of ten
extern void *data_ov000_020ca150[];
extern u32 data_ov000_020ca180[];
extern void *data_ov000_020ca1b0[]; // digits

extern u32 data_ov000_020cbfc8; // size of the object colors
extern u32 data_ov000_020cbfcc;
extern u32 data_ov000_020cbfd0;
extern void *data_ov000_020cbfd4;
extern void *data_ov000_020cbfd8;
extern u8 *data_ov000_020cbfdc;
extern u32 data_ov000_020cbfe0;
extern u8 *data_ov000_020cbfe8;
extern u32 data_ov000_020cbfec;
extern void *data_ov000_020cbff0;
extern u32 data_ov000_020cc004[2]; // task of the options menu

extern u8 data_ov000_020cc0b4; // theme, bit 7: changed
extern u8 data_ov000_020cc0b8; // star coins just taken
extern u16 data_ov000_020cc0d0[2]; // angle of the held item
extern s32 data_ov000_020cc0d4;
extern s32 data_ov000_020cc0d8[2]; // height of the held item
extern s32 data_ov000_020cc0e0[2]; // state of the held item
extern s32 data_ov000_020cc0e8[2]; // timer of the held item
extern s32 data_ov000_020cc0f0[2]; // last progress
extern Vec2_32 data_ov000_020cc14c[2]; // size of the held item

extern "C" void __cxa_vec_cleanup(void *, s32, s32, void (*)(void *));
extern "C" void _ZN7Vec2_32D1Ev(void *);

extern "C" void func_ov000_020c0f7c()
{
	__cxa_vec_cleanup(data_ov000_020cc14c, 2, 12, _ZN7Vec2_32D1Ev);
}
extern Vec2_32 data_ov000_020cc164[4]; // size of the held item in each idle state

typedef void (StageMenu::*StageMenuTask)(u32);
typedef void (StageMenuUi::*StageMenuUiState)(u32);

static inline BOOL isVersus()
{
	return data_02085a84 ? TRUE : FALSE;
}


static inline s32 isLevelOnTopScreen()
{
	return (*(vu16 *)0x4000304 & 0x8000) >> 15;
}

static inline BOOL isTouchStarted(u32 player)
{
	return (&data_0208b4f0)[player] && data_0208b4ec[player];
}

static inline void setHeldItemSize(u32 player, s32 size)
{
	data_ov000_020cc14c[player].x = size;
	data_ov000_020cc14c[player].y = size;
}

void StageMenu::drawOptions(u32 player)
{
	OptionsMenu::menuDraw();
}

void StageMenu::optionsUnload(u32 player)
{
	OptionsMenu::menuUnloadStage();
	data_ov000_020cc004[player] = OptionsMenu::taskID;
}

void StageMenu::optionsMain(u32 player)
{
	OptionsMenu::menuMain();
	data_ov000_020cc004[player] = OptionsMenu::taskID;
}

void StageMenu::optionsLoad(u32 player)
{
	OptionsMenu::menuLoad();
	data_ov000_020cc004[player] = OptionsMenu::taskID;
}

void StageMenu::optionsSlide(u32 player)
{
	if (OptionsMenu::taskID == OptionsMenu::T_SlideIn) {
		OptionsMenu::menuSlideIn();
	} else {
		OptionsMenu::menuClose();
	}
	data_ov000_020cc004[player] = OptionsMenu::taskID;
}

void StageMenu::optionsStep(u32 player)
{
	switch (OptionsMenu::taskID) {
	case OptionsMenu::T_Open:
		OptionsMenu::menuInit();
		break;
	case OptionsMenu::T_ClosePress:
		OptionsMenu::menuClosePress();
		break;
	case OptionsMenu::T_CloseRelease:
		OptionsMenu::menuCloseRelease();
		break;
	case OptionsMenu::T_CloseWait:
		OptionsMenu::menuCloseWait();
		break;
	case OptionsMenu::T_SlideOut:
		OptionsMenu::menuSlideOut();
		break;
	}
	data_ov000_020cc004[player] = OptionsMenu::taskID;
}

void CommonMenu::transVramWorldmap()
{
	Layout::bncd[1] = (const BNCD *)FS::Cache::getFile(0x77f);
	Layout::bncl[1] = (const BNCL *)FS::Cache::getFile(0x77e);
	Layout::bnbl[1] = (const BNBL *)FS::Cache::getFile(0x77d);
	void *graphics = Nitro::func_020559c0(Layout::bncd[1]);
	Nitro::func_02063894(graphics, 0, Nitro::func_020559b8(Layout::bncd[1]));
	Nitro::func_02066f28(data_ov000_020cbfdc, (void *)0x5000600, data_ov000_020cbfe0);
}

void CommonMenu::transVramOptions()
{
	Layout::bncl[1] = (const BNCL *)FS::Cache::getFile(0x79b);
	Layout::bnbl[1] = (const BNBL *)FS::Cache::getFile(0x79a);
	Nitro::func_02066f28(data_ov000_020cbff0, (void *)0x6600000, data_ov000_020cbfcc);
	Nitro::func_02066f28(data_ov000_020cbfd8, (void *)0x5000600, data_ov000_020cbfd0);
}

void CommonMenu::transVramStage()
{
	Layout::bncl[1] = (const BNCL *)FS::Cache::getFile(0x785);
	Layout::bnbl[1] = (const BNBL *)FS::Cache::getFile(0x784);
	Nitro::func_02066f28(data_ov000_020cbfd4, (void *)0x6600000, data_ov000_020cbfc8);
	Nitro::func_02066f28(data_ov000_020cbfdc, (void *)0x5000600, data_ov000_020cbfe0);
}

void CommonMenu::loadVramWorldmap()
{
	FS::Cache::loadFile(0x77e, 0);
	FS::Cache::loadFile(0x77d, 0);
	data_ov000_020cbfd4 = FS::Cache::loadFile(0x77f, 0);
	data_ov000_020cbfc8 = func_02009af0(0x77f);
	data_ov000_020cbfdc = (u8 *)FS::Cache::loadFile(0x780, 0);
	data_ov000_020cbfe0 = func_02009af0(0x780);
}

void CommonMenu::loadVramOptions()
{
	FS::Cache::loadFile(0x79b, 0);
	FS::Cache::loadFile(0x79a, 0);
	data_ov000_020cbff0 = FS::Cache::loadFile(0x79c, 1);
	data_ov000_020cbfcc = func_02009acc(0x79c);
	data_ov000_020cbfd8 = FS::Cache::loadFile(0x775, 1);
	data_ov000_020cbfd0 = func_02009acc(0x775);
}

void CommonMenu::loadVramStage()
{
	FS::Cache::loadFile(0x785, 0);
	FS::Cache::loadFile(0x784, 0);
	data_ov000_020cbfd4 = FS::Cache::loadFile(0x786, 1);
	data_ov000_020cbfc8 = func_02009acc(0x786);
	data_ov000_020cbfdc = (u8 *)FS::Cache::loadFile(0x75a, 1);
	data_ov000_020cbfe0 = func_02009acc(0x75a);
}

void CommonMenu::loadWorldmap()
{
	CommonMenu::loadVramWorldmap();
	CommonMenu::loadVramOptions();
}

void CommonMenu::loadStage()
{
	CommonMenu::loadVramStage();
	CommonMenu::loadVramOptions();
}

void CommonMenu::loadVramStageGray()
{
	data_ov000_020cbfe8 = (u8 *)FS::Cache::loadFile(0x75b, 1);
	data_ov000_020cbfec = func_02009acc(0x75b);
}

void CommonMenu::loadCommonOverlay()
{
	u8 *graphics = (u8 *)0x6600000;
	FS::loadFileLZ77(0x773, graphics + 0x2140);
	FS::loadFileLZ77(0x774, (void *)0x50007c0);
}

void CommonMenu::loadCommonBackdrop()
{
	*(vu16 *)0x400100c = (*(vu16 *)0x400100c & 0x43) | 0xf04;
	FS::loadFileLZ77(0x770, (void *)Nitro::func_02061ee4());
	FS::loadFileLZ77(0x772, (void *)Nitro::func_02062138());
	FS::loadFileLZ77(0x771, (void *)0x50005a0);
}

void StageMenu::drawStage(u32 player)
{
	this->ui.draw(player);
}

void StageMenu::draw()
{
	static StageMenuTask tasks[11] = {
		&StageMenu::drawStage,
		&StageMenu::drawStage,
		&StageMenu::drawOptions,
		&StageMenu::drawOptions,
		&StageMenu::drawOptions,
		&StageMenu::drawOptions,
		&StageMenu::drawOptions,
		&StageMenu::drawOptions,
		&StageMenu::drawOptions,
		&StageMenu::drawStage,
		&StageMenu::drawStage,
	};
	for (s32 i = 0; i < (isVersus() ? 2 : 1); i++) {
		(this->*tasks[data_ov000_020cc004[i]])(i);
	}
}

void StageMenu::updateStage(u32 player)
{
	if (data_ov000_020ca870 && !this->ui.state[player]) {
		return;
	}
	this->ui.update(player);
}

void StageMenu::update()
{
	static StageMenuTask stageTasks[1] = {
		&StageMenu::updateStage,
	};
	static StageMenuTask optionsTasks[10] = {
		&StageMenu::optionsStep,
		&StageMenu::optionsLoad,
		&StageMenu::optionsSlide,
		&StageMenu::optionsMain,
		&StageMenu::optionsStep,
		&StageMenu::optionsStep,
		&StageMenu::optionsStep,
		&StageMenu::optionsStep,
		&StageMenu::optionsUnload,
		&StageMenu::optionsSlide,
	};
	for (s32 i = 0; i < (isVersus() ? 2 : 1); i++) {
		if (!data_ov000_020ca870) {
			(this->*stageTasks[data_ov000_020cc004[i]])(i);
		} else if (data_ov000_020cc004[i] != 0) {
			(this->*optionsTasks[data_ov000_020cc004[i] - 1])(i);
			this->ui.loadItemPalettes();
		}
	}
}

void StageMenu::initPlayer(u32 player)
{
	this->ui.init(player);
}

void StageMenu::init()
{
	GX_SetBankForSubBG(0x80);
	Nitro::func_0206134c(0x100);
	Nitro::func_02060d5c(0);
	*(vu32 *)0x4001000 = (*(vu32 *)0x4001000 & ~0x1f00) | 0x1f00;
	*(vu16 *)0x4001008 = *(vu16 *)0x4001008 & ~3;
	*(vu16 *)0x400100a = (*(vu16 *)0x400100a & ~3) | 1;
	*(vu16 *)0x400100c = (*(vu16 *)0x400100c & ~3) | 2;
	*(vu16 *)0x400100e = (*(vu16 *)0x400100e & ~3) | 3;
	*(vu16 *)0x4001008 = *(vu16 *)0x4001008 & ~0x40;
	*(vu16 *)0x400100a = *(vu16 *)0x400100a & ~0x40;
	*(vu16 *)0x400100c = *(vu16 *)0x400100c & ~0x40;
	*(vu16 *)0x400100e = *(vu16 *)0x400100e & ~0x40;
	*(vu32 *)0x4001010 = 0;
	*(vu32 *)0x4001014 = 0;
	*(vu32 *)0x4001018 = 0;
	*(vu32 *)0x400101c = 0;
	for (s32 i = 0; i < (isVersus() ? 2 : 1); i++) {
		data_ov000_020cc004[i] = 0;
		this->initPlayer(i);
	}
	OptionsMenu::taskID = 0;
	OptionsMenu::restOffset = 0;
}

StageMenu::~StageMenu() {}

StageMenu::StageMenu() {}

// Makes the star of the progress bar pulse when it appears
void StageMenuUi::updateStarMarker()
{
	if (!isVersus()) {
		return;
	}
	StarMarker *star = &this->star;
	u8 shown = data_ov010_0212ad58;
	if (shown) {
		if (!star->wasShown) {
			this->resetStarMarker();
		} else if (star->pulses) {
			u16 angle = star->angle;
			star->angle = angle + 0x666;
			if (angle > 0x8000 && star->angle < 0x8000) {
				star->pulses--;
				if (star->pulses == 0) {
					star->scale.x = 0x1000;
					star->scale.y = 0x1000;
					star->angle = 0;
				}
			}
			if (star->pulses) {
				u16 current = star->angle;
				s32 size = _FixedMul(current < 0x8000 ? 0x1000 : 0x19a, _FixedSin((u16)(s16)current)) + 0x1000;
				star->scale.x = size;
				star->scale.y = size;
			}
		}
	} else if (star->wasShown) {
		this->resetStarMarker();
	}
	star->wasShown = shown;
}

void StageMenuUi::resetStarMarker()
{
	this->star.scale.x = 0x1000;
	this->star.scale.y = 0x1000;
	this->star.angle = 0;
	this->star.wasShown = 0;
	this->star.pulses = 7;
}

// Drops the marker on the progress bar, returns true after the last bounce
bool StageMenuUi::updateMarkerFall()
{
	s32 time = this->fallTime;
	s32 factor = this->fallBounces == 0 ? 1 : 5;
	s32 distance = time * data_ov000_020c2d88[this->fallBounces];
	s32 square = time * time;
	distance -= square * 14;
	s32 position = (this->fallY << 12) - factor * distance;
	this->fallY = position >> 12;
	if (this->fallBounces >= 3) {
		return true;
	}
	if (position > 0x4000 && position > this->fallPosition) {
		this->fallTime = 0;
		this->fallBounces++;
	}
	this->fallPosition = position;
	this->fallTime++;
	return false;
}

// Animates the background of level 12
void StageMenuUi::animateBackground()
{
	u16 *screen = (u16 *)Nitro::func_02062244() + 260;
	if (data_02085a9c != 12) {
		return;
	}
	this->tileDelay--;
	if (this->tileDelay == 0) {
		this->tileFrame++;
		if (this->tileFrame == 5) {
			this->tileFrame = 0;
		}
		this->tileDelay = 6;
		u16 topLeft = data_ov000_020c2d68[0];
		u16 topRight = data_ov000_020c2d68[1];
		u16 bottomLeft = data_ov000_020c2d68[2];
		u16 bottomRight = data_ov000_020c2d68[3];
		s32 i;
		s32 column;
		for (i = 0, column = 0; i < 2; i++, column += 14) {
			screen[column] = topLeft + this->tileFrame * 2;
			screen[column + 1] = topRight + this->tileFrame * 2;
			screen[column + 32] = bottomLeft + this->tileFrame * 2;
			screen[column + 33] = bottomRight + this->tileFrame * 2;
			screen[column + 8] = (topRight | 0x400) + this->tileFrame * 2;
			screen[column + 9] = (topLeft | 0x400) + this->tileFrame * 2;
			screen[column + 40] = (bottomRight | 0x400) + this->tileFrame * 2;
			screen[column + 41] = (bottomLeft | 0x400) + this->tileFrame * 2;

		}
	}
	this->colorDelay--;
	if (this->colorDelay != 0) {
		return;
	}
	this->colorFrame++;
	if (this->colorFrame == 14) {
		this->colorDelay = 50;
	} else if (this->colorFrame == 28) {
		this->colorDelay = 120;
		this->colorFrame = 0;
	} else {
		this->colorDelay = 4;
	}
	MI_CpuCopy8((void *)(data_ov000_020c2dec[this->colorFrame] + 0x5000500), (void *)0x5000502, 2);
}

// The held item is gray while it cannot be used
void StageMenuUi::loadItemPalettes()
{
	if (isVersus()) {
		return;
	}
	if (!isLevelOnTopScreen()) {
		Nitro::func_02066f28(data_ov000_020cbfe8, (void *)0x50006a0, 0x20);
		Nitro::func_02066f28(data_ov000_020cbfe8 + 0x80, (void *)0x5000720, 0xa0);
	} else {
		Nitro::func_02066f28(data_ov000_020cbfdc + 0xa0, (void *)0x50006a0, 0x20);
		Nitro::func_02066f28(data_ov000_020cbfdc + 0x120, (void *)0x5000720, 0xa0);
	}
}

static inline bool isLevelRunning()
{
	return data_ov000_020ca880 == 0;
}

bool StageMenuUi::canUseHeldItem(u32 player)
{
	if ((data_0203bd34 == 3 && (u8)(data_0208b098[player] & 1)) || !isLevelOnTopScreen()
		|| (!isVersus() && !isLevelRunning()) || (data_ov000_020ca8c0 & 1) || (data_02085acc & 0x20)
		|| data_ov000_020ca86c || !GetHeldItem(player)) {
		return false;
	}
	return true;
}

void StageMenuUi::loadTheme()
{
	FS::loadFileLZ77(data_ov000_020c2d94[data_ov000_020cc0b4], Nitro::func_0206202c());
}

void StageMenuUi::themeFadeOut()
{
	this->themeDelay--;
	if (this->themeDelay != 0) {
		return;
	}
	this->themeBlend--;
	if (this->themeBlend != 0) {
		this->themeDelay = 1;
	} else {
		this->themeState = 0;
		*(vu16 *)0x400100e = *(vu16 *)0x400100e & ~0x40;
	}
	*(vu8 *)0x400104c = this->themeBlend | (this->themeBlend << 4);
}

void StageMenuUi::themeSwap()
{
	this->themeDelay--;
	if (this->themeDelay != 0) {
		return;
	}
	this->loadTheme();
	this->themeState = 3;
	this->themeDelay = 1;
	func_02012398(399, NULL);
}

void StageMenuUi::themeFadeIn()
{
	this->themeDelay--;
	if (this->themeDelay != 0) {
		return;
	}
	this->themeBlend++;
	if (this->themeBlend == 15) {
		this->themeState = 2;
		this->themeDelay = 1;
	} else {
		this->themeDelay = 1;
	}
	*(vu8 *)0x400104c = this->themeBlend | (this->themeBlend << 4);
}

// Changes the background of the touch screen with a mosaic
void StageMenuUi::updateTheme()
{
	static void (StageMenuUi::*states[3])() = {
		&StageMenuUi::themeFadeIn,
		&StageMenuUi::themeSwap,
		&StageMenuUi::themeFadeOut,
	};
	if (data_ov000_020cc0b4 & 0x80) {
		data_ov000_020cc0b4 = data_ov000_020cc0b4 & 0x7f;
		save.game.bottomScreenTheme = data_ov000_020cc0b4;
		this->themeState = 1;
		this->themeDelay = 1;
		this->themeBlend = 0;
		*(vu8 *)0x400104c = 0;
		*(vu16 *)0x400100e = *(vu16 *)0x400100e | 0x40;
	}
	if (this->themeState != 0) {
		(this->*states[this->themeState - 1])();
	}
}

// Horizontal position of the marker of the progress bar
extern "C" s32 func_ov000_020be490()
{
	return Layout::bncl[1]->cells[8].posX + data_02085ab8 * 212 / 4096;
}

void StageMenuUi::drawBanner(u32 player)
{
	Layout::drawCellSub(11, data_ov052_0215c36c, 0, this->bannerPalette[player], 0, NULL, 0, NULL, 0, this->banner[player].x >> 12, this->banner[player].y >> 12);
}

void StageMenuUi::drawStarMarker(s32 x, s32 y)
{
	if (data_ov010_0212ad58) {
		Layout::drawCellSub(2, data_ov052_0215c2ac, 0, 0, 0, &this->star.scale, 0, NULL, 0, x + data_ov010_0212ad60 * 209 / 4096, y);
	}
}

void StageMenuUi::drawPlayerMarker(u32 player, s32 x, s32 y)
{
	if (!Game::getPlayer(player)) {
		return;
	}
	s32 progress = data_ov010_0212ad68[player];
	if (progress < 0) {
		return;
	}
	s32 markerX = progress * 209 / 4096;
	s32 markerY = func_02020260(player) == 0 ? 3 : -3;
	markerX += x;
	markerY += y;
	u32 character = func_02020260(player);
	Layout::drawCellSub(character, data_ov000_020ca05c[func_02020260(player)], 0, 0, 0, NULL, 0, NULL, 0, markerX, markerY);
}

// The player of this console is drawn on top
void StageMenuUi::drawVersusProgress(s32 x, s32 y)
{
	if (data_02085a7c == 0) {
		for (s32 i = 0; i < 2; i++) {
			if (data_ov000_020ca870 == 1 || func_02020220(i) != 1 || !(data_02088bd4 & 4)) {
				this->drawPlayerMarker(i, x, y);
			}
		}
	} else {
		for (s32 i = 1; i >= 0; i--) {
			if (data_ov000_020ca870 == 1 || func_02020220(i) != 1 || !(data_02088bd4 & 4)) {
				this->drawPlayerMarker(i, x, y);
			}
		}
	}
	for (s32 i = 0; i < data_ov010_0212ad64; i++) {
		Layout::drawCellSub(2, data_ov052_0215c2ac, 0, 0, 0, NULL, 0, NULL, 0, x + data_ov010_0212ad70[i] * 209 / 4096, y);
	}
	this->drawStarMarker(x, y);
}

void StageMenuUi::drawVersusScreen(u32 player)
{
	this->drawHeldItem(player);
	this->drawVersusProgress(this->scroll[player].x >> 12, -(this->scroll[player].y >> 12));
}

void StageMenuUi::drawHeldItem(u32 player)
{
	s32 x = (this->scroll[player].x >> 12) - OptionsMenu::restOffset;
	s32 y = -(this->scroll[player].y >> 12);
	if (this->canUseHeldItem(player) == true && this->touchHint[player] != 0 && data_ov000_020cc0e0[player] <= 3) {
		if (!isVersus()) {
			Layout::drawCellSub(16, data_ov053_0216f3b4, 0, 0, 0, NULL, 0, NULL, 0, x, y);
		} else {
			Layout::drawCellSub(10, data_ov052_0215c2fc, 0, 0, 0, NULL, 0, NULL, 0, x, y);
		}
	}
	u8 palette = 0;
	s32 item;
	if (!isVersus()) {
		item = GetHeldItem(player);
		if (item == 0 && !isLevelOnTopScreen()) {
			palette = 6;
		}
	} else {
		item = GetHeldItem(player) + 6;
	}
	if (this->itemVisible[player] && data_ov000_020cc0d8[player] > -192) {
		Layout::drawCellSub(data_ov000_020ca180[item], data_ov000_020ca150[item], 0, palette, 0, &data_ov000_020cc14c[player], data_ov000_020cc0d0[player], NULL, 0, x, y + data_ov000_020cc0d8[player]);
	}
	s32 frame = isVersus() ? 1 : 0;
	Layout::drawCellSub(data_ov000_020ca01c[frame], data_ov000_020c9fe4[frame], 0, 0, 0, NULL, 0, NULL, 0, x, y);
	if (data_02085a60) {
		u8 color;
		if (data_02085a60 & 0x80) {
			color = 2;
		} else {
			color = 0;
		}
		Layout::drawCellSub(17, data_ov053_0216f1c4, 0, color, 0, NULL, 0, NULL, 0, x, y);
	}
}

void StageMenuUi::drawStarCoins()
{
	if (data_02085acc & 0x20) {
		return;
	}
	for (s32 i = 0; i < 3; i++) {
		if ((u8)(data_02085a2c & (1 << i)) || func_02012a3c(i)) {
			s32 frame = this->starCoinFrame[i];
			if (frame != 0) {
				u8 palette = 0;
				if (frame != 0 && (u32)frame < 11 && this->starCoinBlinks[i] == 0) {
					palette = 10;
				}
				Layout::drawCellSub(i + 11, data_ov053_0216f13c, 0, palette, 0, &this->starCoinScale[i], 0, NULL, 0, -OptionsMenu::restOffset, 0);
			}
		}
	}
	for (s32 i = 0; i < 3; i++) {
		if (data_ov000_020cc0b8 & (1 << i)) {
			this->starCoinFrame[i] = 1;
			data_ov000_020cc0b8 &= ~(1 << i);
			func_02012398(292, NULL);
		}
	}
}

void StageMenuUi::drawLifeIcon()
{
	Layout::drawCellSub(10, data_ov053_0216f4c4, 0, 0, 0, NULL, 0, NULL, 0, -OptionsMenu::restOffset, 0);
}

void StageMenuUi::drawPlayerIcon()
{
	Layout::drawCellSub(6, data_ov000_020ca00c[Game::character], 0, 0, 0, NULL, 0, NULL, 0, -OptionsMenu::restOffset, 0);
}

// Markers of the player and of the midway point on the progress bar
void StageMenuUi::drawProgress()
{
	u32 blink = ~0;
	s32 x;
	if (data_ov010_0212ad68[0] >= 0) {
		x = data_ov010_0212ad68[0] * 212 / 4096;
	} else {
		blink = 24;
		x = data_ov000_020cc0f0[0] * 212 / 4096;
	}
	if (func_02020220(0) == 1) {
		blink = 4;
	}
	if (x > 212) {
		x = 212;
	}
	if (blink & data_02088bd4) {
		Layout::drawCellSub(7, data_ov000_020ca104[Game::character], 0, 0, 0, NULL, 0, NULL, 0, x - OptionsMenu::restOffset, 6);
	}
	if (!func_02006790()) {
		return;
	}
	x = data_02085ab8 * 212 / 4096;
	switch (this->markerState) {
	case 2:
		Layout::drawCellSub(8, data_ov053_0216f164, 0, 0, 0, NULL, 0, NULL, 0, x - OptionsMenu::restOffset, 4);
		break;
	case 0:
		if (data_ov000_020cc0d4) {
			this->markerState = 1;
			this->fallPosition = -0x52000;
			this->fallY = -82;
			this->fallTime = 0;
			this->fallBounces = 0;
		}
		break;
	case 1:
		Layout::drawCellSub(8, data_ov053_0216f164, 0, 0, 0, NULL, 0, NULL, 0, x - OptionsMenu::restOffset, this->fallY);
		if (this->updateMarkerFall()) {
			this->markerState = 2;
			data_ov000_020cc0d4 = 0;
		}
		break;
	}
}

// World and level numbers
void StageMenuUi::drawLevelName()
{
	if (data_02085a9c == 21) {
		Layout::drawCellSub(4, data_ov000_020ca1b0[save.game.currentWorld + 1], 0, 0, 0, NULL, 0, NULL, 0, -OptionsMenu::restOffset, 0);
		Layout::drawCellSub(5, data_ov000_020ca1b0[data_02085a9c], 0, 0, 0, NULL, 0, NULL, 0, -OptionsMenu::restOffset, 0);
		Layout::drawCellSub(3, data_ov053_0216f354, 0, 0, 0, NULL, 0, NULL, 0, -OptionsMenu::restOffset, 0);
	} else {
		Layout::drawCellSub(1, data_ov000_020ca1b0[save.game.currentWorld + 1], 0, 0, 0, NULL, 0, NULL, 0, -OptionsMenu::restOffset, 0);
		Layout::drawCellSub(2, data_ov000_020ca1b0[data_02085a9c], 0, 0, 0, NULL, 0, NULL, 0, -OptionsMenu::restOffset, 0);
		Layout::drawCellSub(0, data_ov053_0216f354, 0, 0, 0, NULL, 0, NULL, 0, -OptionsMenu::restOffset, 0);
	}
}

void StageMenuUi::drawScreen(u32 player)
{
	s32 task = OptionsMenu::taskID;
	if (task >= OptionsMenu::T_Load && task <= OptionsMenu::T_Unload) {
		return;
	}
	this->drawHeldItem(player);
	this->drawLevelName();
	if (data_02085a9c != 12 && data_02085a9c != 16 && !(data_02085acc & 0x20)) {
		this->drawProgress();
	}
	this->drawPlayerIcon();
	this->drawLifeIcon();
	this->drawStarCoins();
}

// Mario vs Luigi: gives a random item, better for the player who has fewer stars
extern "C" void func_ov000_020bf150(u32 player)
{
	StageEntity *actor = (StageEntity *)Game::getPlayer(player);
	Vec3_32 *actorPos = &actor->position;
	Vec3_32 playerPos = *actorPos;
	Vec3_32 pos(0, 0, 0);
	pos.x = playerPos.x & data_02085aa4;
	pos.y = -0x2000 - Game::cameraY[player];
	u32 other = player ^ 1;
	s32 gap = func_0202046c(player) - func_0202046c(other);
	if (gap < 0) {
		gap = -gap;
	}
	const s32 *odds;
	if (func_0202046c(player) == func_0202046c(other)) {
		odds = data_ov000_020c2dd4;
	} else if (func_0202046c(player) > func_0202046c(other)) {
		switch (func_ov052_02153a9c()) {
		case 3:
			odds = data_ov000_020c2e08[0];
			if (gap >= 2) {
				odds += 6;
			}
			break;
		case 5:
			odds = data_ov000_020c2e68[0];
			if (gap >= 2) {
				if (gap == 2) {
					odds += 6;
				} else {
					odds += 12;
				}
			}
			break;
		case 10:
			odds = data_ov000_020c2eb0[0];
			if (gap >= 3) {
				if (gap <= 4) {
					odds += 6;
				} else {
					odds += 12;
				}
			}
			break;
		}
	} else {
		switch (func_ov052_02153a9c()) {
		case 3:
			odds = data_ov000_020c2e38[0];
			if (gap >= 2) {
				odds += 6;
			}
			break;
		case 5:
			odds = data_ov000_020c2ef8[0];
			if (gap >= 2) {
				if (gap == 2) {
					odds += 6;
				} else {
					odds += 12;
				}
			}
			break;
		case 10:
			odds = data_ov000_020c2f40[0];
			if (gap >= 3) {
				if (gap <= 4) {
					odds += 6;
				} else {
					odds += 12;
				}
			}
			break;
		}
	}
	s32 value = ((Wifi::random() & 0x7fff) * 16) >> 15;
	s32 item;
	for (item = 0; item < 6; item++) {
		if (value < odds[item]) {
			break;
		}
	}
	if (item == 5 && (data_02085a08 || func_ov052_02153a80() == 4)) {
		item = 4;
	}
	Actor::spawnActor(data_ov000_020c2d7c[item], data_ov000_020c2dbc[item] | ((player & 1) << 16), &pos, NULL, NULL, NULL);
	func_02012398(382, NULL);
}

// Updates the digits and the star coins
void StageMenuUi::updateCounters(u32 player)
{
	u32 value = func_02020570(player);
	this->coinDigits[player] = this->toDigits(value);
	this->coinDigitCount[player] = this->countDigits(value);
	value = func_02020334(player);
	this->lifeDigits[player] = this->toDigits(value);
	this->lifeDigitCount[player] = this->countDigits(value);
	for (s32 i = 0; i < 3; i++) {
		if ((u8)(data_02085a2c & (1 << i)) || func_02012a3c(i)) {
			if (this->starCoinFrame[i] != 0 && this->starCoinFrame[i] != 255) {
				s32 size = data_ov000_020c2f88[this->starCoinFrame[i]];
				this->starCoinScale[i].x = size;
				this->starCoinScale[i].y = size;
				this->starCoinFrame[i]++;
				if (this->starCoinFrame[i] == 20) {
					this->starCoinBlinks[i]++;
					if (this->starCoinBlinks[i] == 4) {
						this->starCoinBlinks[i] = 0;
						this->starCoinFrame[i] = 255;
						this->starCoinScale[i].x = 0x1000;
						this->starCoinScale[i].y = 0x1000;
					} else {
						this->starCoinFrame[i] = 1;
					}
				}
			}
		}
	}
}

void StageMenuUi::itemTouched(u32 player)
{
	data_ov000_020cc0e8[player] = 5;
	data_ov000_020cc0e0[player] = 9;
}

// Drops the held item in the level
void StageMenuUi::itemSpawn(u32 player)
{
	Vec3_32 pos(0, 0, 0);
	s32 x = this->itemX[player];
	x &= data_02085aa4;
	pos.x = x;
	pos.y = this->itemY[player];
	Actor::spawnActor(this->itemObject[player], this->itemSettings[player], &pos, NULL, NULL, NULL);
	SetHeldItem(player, 0);
	data_ov000_020cc14c[player].x = data_ov000_020cc164[0].x;
	data_ov000_020cc14c[player].y = data_ov000_020cc164[0].y;
	this->itemReset(player);
}

void StageMenuUi::itemThrow(u32 player)
{
	data_ov000_020cc0e8[player] = 21;
	this->itemSpin[player] = -1;
	data_ov000_020cc0e0[player] = 7;
}

void StageMenuUi::itemNormalSize(u32 player)
{
	data_ov000_020cc0e8[player] = 0;
	data_ov000_020cc0e0[player] = 6;
}

void StageMenuUi::itemGrow(u32 player)
{
	data_ov000_020cc0e8[player] = 5;
	data_ov000_020cc0e0[player] = 5;
}

void StageMenuUi::itemReset(u32 player)
{
	data_ov000_020cc0e0[player] = 0;
	data_ov000_020cc0e8[player] = (((Wifi::random() & 0x7fff) * 41) >> 15) + 90;
	data_ov000_020cc0d0[player] = 0;
	data_ov000_020cc0d8[player] = 0;
	this->itemSpin[player] = 0;
}

void StageMenuUi::itemShowHint(u32 player)
{
	if (player == data_02085a7c) {
		this->touchHint[player] = 60;
	}
	this->itemNextState(player);
}

void StageMenuUi::itemNextState(u32 player)
{
	data_ov000_020cc0e8[player] = 2;
	data_ov000_020cc0e0[player]++;
}

void StageMenuUi::itemScaleReceive(u32 player)
{
	s32 size = data_ov000_020cc0e8[player] * 163 + 0x1000;
	data_ov000_020cc14c[player].x = size;
	data_ov000_020cc14c[player].y = size;
}

void StageMenuUi::itemScalePop(u32 player)
{
	s32 size = 0x1333 - data_ov000_020cc0e8[player] * 0x133;
	data_ov000_020cc14c[player].x = size;
	data_ov000_020cc14c[player].y = size;
}

void StageMenuUi::itemScaleThrown(u32 player)
{
	s32 spin = this->itemSpin[player];
	if (spin < 0) {
		spin = -spin;
	}
	data_ov000_020cc0d0[player] += spin * -0x600;
	if (this->itemSpin[player] > -16) {
		this->itemSpin[player]--;
	}
	data_ov000_020cc0d8[player] -= 16;
}

void StageMenuUi::itemScaleNormal(u32 player)
{
	data_ov000_020cc14c[player].x = 0x1000;
	data_ov000_020cc14c[player].y = 0x1000;
}

void StageMenuUi::itemScaleShrink(u32 player)
{
	s32 size = 0x1000 - data_ov000_020cc0e8[player] * 164;
	data_ov000_020cc14c[player].x = size;
	data_ov000_020cc14c[player].y = size;
}

void StageMenuUi::itemScaleGrow(u32 player)
{
	s32 size = data_ov000_020cc0e8[player] * 164 + 0xccc;
	data_ov000_020cc14c[player].x = size;
	data_ov000_020cc14c[player].y = size;
}

void StageMenuUi::itemScaleIdle(u32 player)
{
	if (!this->canUseHeldItem(player)) {
		data_ov000_020cc14c[player].x = data_ov000_020cc164[0].x;
		data_ov000_020cc14c[player].y = data_ov000_020cc164[0].y;
	} else {
		Vec2_32 *size = &data_ov000_020cc164[data_ov000_020cc0e0[player]];
		data_ov000_020cc14c[player].x = size->x;
		data_ov000_020cc14c[player].y = size->y;
	}
}

void StageMenuUi::updateHeldItem(u32 player)
{
	static StageMenuUiState animations[10] = {
		&StageMenuUi::itemScaleIdle,
		&StageMenuUi::itemScaleIdle,
		&StageMenuUi::itemScaleIdle,
		&StageMenuUi::itemScaleIdle,
		&StageMenuUi::itemScaleGrow,
		&StageMenuUi::itemScaleShrink,
		&StageMenuUi::itemScaleNormal,
		&StageMenuUi::itemScaleThrown,
		&StageMenuUi::itemScalePop,
		&StageMenuUi::itemScaleReceive,
	};
	static StageMenuUiState transitions[10] = {
		&StageMenuUi::itemNextState,
		&StageMenuUi::itemShowHint,
		&StageMenuUi::itemNextState,
		&StageMenuUi::itemReset,
		&StageMenuUi::itemGrow,
		&StageMenuUi::itemNormalSize,
		&StageMenuUi::itemThrow,
		&StageMenuUi::itemSpawn,
		&StageMenuUi::itemTouched,
		&StageMenuUi::itemReset,
	};
	(this->*animations[data_ov000_020cc0e0[player]])(player);
	if (!GetHeldItem(player)) {
		return;
	}
	if (data_ov000_020cc0e8[player] == 0) {
		(this->*transitions[data_ov000_020cc0e0[player]])(player);
	} else {
		data_ov000_020cc0e8[player]--;
	}
	if (this->touchHint[player] != 0) {
		this->touchHint[player]--;
	}
}

u8 StageMenuUi::countDigits(u32 value)
{
	u8 count = 1;
	for (s32 i = 6; i >= 0; i--) {
		if (value < data_ov000_020ca134[i]) {
			break;
		}
		count++;
	}
	return count;
}

// Converts to one decimal digit per 4 bits, with the hardware divider
u32 StageMenuUi::toDigits(u32 value)
{
	u32 digits = 0;
	s32 i;
	s32 digit;
	for (i = 0, digit = 7; i < 7; i++, digit--) {
		u32 divisor = data_ov000_020ca134[i];
		if (value >= divisor) {
			*(vu16 *)0x4000280 = 0;
			*(vu32 *)0x4000290 = value;
			*(vu64 *)0x4000298 = divisor;
			while (*(vu16 *)0x4000280 & 0x8000) {}
			u32 quotient = *(vu32 *)0x40002a0;
			value = *(vu32 *)0x40002a8;
			digits |= quotient << (digit * 4);
		}
	}
	return digits | value;
}

void StageMenuUi::drawStateWaitNext(u32 player)
{
	this->drawVersusScreen(player);
}

void StageMenuUi::drawStateWait(u32 player)
{
	this->drawVersusScreen(player);
	this->drawBanner(player);
}

void StageMenuUi::drawStateGrow(u32 player)
{
	this->drawVersusScreen(player);
	this->drawBanner(player);
}

void StageMenuUi::drawStateShrink(u32 player)
{
	this->drawVersusScreen(player);
	this->drawBanner(player);
}

void StageMenuUi::drawStateResult(u32 player)
{
	this->drawVersusScreen(player);
	this->drawBanner(player);
}

void StageMenuUi::drawStateBanner(u32 player)
{
	this->drawVersusScreen(player);
	this->drawBanner(player);
}

void StageMenuUi::drawStateScroll(u32 player)
{
	s32 x = this->scroll[player].x >> 12;
	s32 y = this->scroll[player].y >> 12;
	this->drawVersusScreen(player);
	System::setSubBGPosition(0, x, y);
	System::setSubBGPosition(1, x, y);
	System::setSubBGPosition(2, x, y);
}

void StageMenuUi::drawStatePlay(u32 player)
{
	if (!isVersus()) {
		this->drawScreen(player);
	} else {
		this->drawVersusScreen(player);
	}
}

void StageMenuUi::draw(u32 player)
{
	static StageMenuUiState states[8] = {
		&StageMenuUi::drawStatePlay,
		&StageMenuUi::drawStateScroll,
		&StageMenuUi::drawStateBanner,
		&StageMenuUi::drawStateResult,
		&StageMenuUi::drawStateShrink,
		&StageMenuUi::drawStateGrow,
		&StageMenuUi::drawStateWait,
		&StageMenuUi::drawStateWaitNext,
	};
	if (player != data_02085a7c) {
		return;
	}
	(this->*states[this->state[player]])(player);
}

// Gives an item to hold
extern "C" void func_ov000_020bffdc(s32 player, u8 item)
{
	SetHeldItem(player, item);
	data_ov000_020cc0e8[player] = 15;
	s32 size;
	data_ov000_020cc0e0[player] = 8;
	size = 0x1333 - data_ov000_020cc0e8[player] * 0x133;
	data_ov000_020cc14c[player].x = size;
	data_ov000_020cc14c[player].y = size;
	data_ov000_020cc0d0[player] = 0;
	data_ov000_020cc0d8[player] = 0;
	if (player == data_02085a7c) {
		func_02012398(381, NULL);
	}
}

void StageMenuUi::stateWaitNext(u32 player)
{
	if (player != data_02085a7c) {
		return;
	}
	if (this->timer[player] > 0) {
		this->timer[player]--;
	}
	if (this->timer[player] == 0) {
		func_ov000_020a183c(10, 0);
	}
}

void StageMenuUi::stateWait(u32 player)
{
	if (this->timer[player] > 0) {
		this->timer[player]--;
	}
	if (this->timer[player] == 0) {
		func_ov000_020a183c(5, 0);
	}
}

void StageMenuUi::stateGrow(u32 player)
{
	s32 position = this->timer[player] << 12;
	this->banner[player].x = position;
	this->banner[player].y = position;
	this->timer[player]--;
	if (this->timer[player] == 0) {
		this->state[player] = 6;
		this->timer[player] = 30;
	}
}

void StageMenuUi::stateShrink(u32 player)
{
	s32 position = (3 - this->timer[player]) << 12;
	this->banner[player].x = position;
	this->banner[player].y = position;
	this->timer[player]--;
	if (this->timer[player] == 0) {
		this->state[player] = 5;
		this->timer[player] = 3;
	}
}

// Waits for the button of the result banner
void StageMenuUi::stateResult(u32 player)
{
	s32 pressed = 0;
	if (player != data_02085a7c) {
		return;
	}
	if (isTouchStarted(0)) {
		if (Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8[0], data_0208b4f4[0]) == 1) {
			pressed = 1;
		}
	} else if (data_02087650[0][1] & 1) {
		pressed = 1;
	}
	if (!pressed) {
		return;
	}
	this->state[player] = 4;
	this->timer[player] = 3;
	if (player == 0) {
		this->bannerPalette[player] = 3;
	}
	func_02012398(233, NULL);
}

void StageMenuUi::stateBanner(u32 player)
{
	if (!Math::expLerp(&this->banner[player].x, 0, 0x400, 0x28000, 0x5000)) {
		this->state[player] = 3;
	}
}

void StageMenuUi::stateScroll(u32 player)
{
	if (!(u8)(data_02089506[player] & 0x49) && !(u8)(data_02089506[player ^ 1] & 0x49)) {
		s16 *timer = &this->timer[player];
		if (*timer > 0) {
			(*timer)--;
		}
		if (*timer == 0) {
			if (!Math::expLerp(&this->scroll[player].y, -0x100000, 0x200, 0x14000, 0x3000)) {
				this->state[player] = 2;
			}
		}
	}
	this->updateStarMarker();
}

void StageMenuUi::statePlay(u32 player)
{
	if (!isVersus()) {
		func_0200b580(data_ov053_0216f4c4, data_ov053_0216f554, func_02020334(player), 8, 1);
		func_0200b580(data_ov000_020ca00c[Game::character], data_ov053_0216f554, func_02020570(player), 2, 3);
	} else {
		u8 wins = data_ov052_0215c8a0[player];
		u32 other = player ^ 1;
		u8 otherWins = data_ov052_0215c8a0[other];
		if (wins != this->wins[player] || otherWins != this->wins[other]) {
			u32 target = func_ov052_02153a64();
			if (wins == target || otherWins == target) {
				this->state[player] = 7;
				this->timer[player] = 300;
				return;
			}
			this->state[player] = 1;
			this->timer[player] = 180;
			if (data_ov000_020cc0e0[player] != 0) {
				this->itemVisible[player] = 0;
			}
			return;
		}
	}
	if (data_ov010_0212ad68[player] >= 0) {
		data_ov000_020cc0f0[player] = data_ov010_0212ad68[player];
	}
	this->updateStarMarker();
	this->updateHeldItem(player);
	this->updateCounters(player);
	if (player == 0) {
		this->updateTheme();
	}
	this->loadItemPalettes();
	this->animateBackground();
	if (!isTouchStarted(player)) {
		return;
	}
	s32 button = Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8[player], data_0208b4f4[player]);
	BOOL versus = isVersus();
	if (!versus && button != 0) {
		return;
	}
	if (versus && button != 0) {
		return;
	}
	PlayerBase *actor = (PlayerBase *)Game::getPlayer(player);
	if (!this->canUseHeldItem(player) || !actor->func_ov011_0212bf6c()) {
		if (!isTouchStarted(player)) {
			return;
		}
		if (isLevelOnTopScreen() != 1) {
			return;
		}
		if (data_ov000_020ca8c0 & 1) {
			return;
		}
		if (isVersus() && player != data_020887f0) {
			return;
		}
		func_02012398(238, NULL);
		return;
	}
	if (data_ov000_020cc0e0[player] > 3) {
		return;
	}
	s32 heldItem = GetHeldItem(player);
	if (!actor) {
		return;
	}
	s32 item = heldItem - 1;
	Vec3_32 *actorPos = &actor->position;
	Vec3_32 pos = *actorPos;
	this->itemObject[player] = data_ov000_020c2d70[item];
	this->itemSettings[player] = data_ov000_020c2da8[item] | ((player & 1) << 16);
	this->itemX[player] = pos.x;
	this->itemY[player] = -0x20000 - Game::cameraY[player];
	data_ov000_020cc0e0[player] = 4;
	data_ov000_020cc0e8[player] = 5;
	if (player == data_02085a7c) {
		func_02012398(382, NULL);
	}
}

void StageMenuUi::update(u32 player)
{
	static StageMenuUiState states[8] = {
		&StageMenuUi::statePlay,
		&StageMenuUi::stateScroll,
		&StageMenuUi::stateBanner,
		&StageMenuUi::stateResult,
		&StageMenuUi::stateShrink,
		&StageMenuUi::stateGrow,
		&StageMenuUi::stateWait,
		&StageMenuUi::stateWaitNext,
	};
	(this->*states[this->state[player]])(player);
}

void StageMenuUi::init(u32 player)
{
	if (player == data_02085a7c) {
		*(vu16 *)0x4001008 = (*(vu16 *)0x4001008 & 0x43) | 0xa00;
		*(vu16 *)0x400100e = (*(vu16 *)0x400100e & 0x43) | 0xb00;
		if (!isVersus()) {
			*(vu16 *)0x400100a = (*(vu16 *)0x400100a & 0x43) | 0x4e00;
			*(vu16 *)0x400100c = (*(vu16 *)0x400100c & 0x43) | 0x4c00;
			FS::loadFileLZ77(0x752, G2S_GetBG1ScrPtr());
			if (data_02085a9c == 13 || data_02085a9c == 14 || data_02085a9c == 21 || data_02085a9c == 22) {
				FS::loadFileLZ77(0x74f, Nitro::func_02062244());
			} else if (data_02085a9c == 12) {
				FS::loadFileLZ77(0x751, Nitro::func_02062244());
				this->tileFrame = 0;
				this->tileDelay = 6;
				this->colorFrame = 0;
				this->colorDelay = 4;
			} else {
				FS::loadFileLZ77(0x750, Nitro::func_02062244());
			}
			FS::loadFileLZ77(0x754, (void *)Nitro::func_02062138());
			data_ov000_020cc0b4 = save.game.bottomScreenTheme;
			this->loadTheme();
			u32 palette = func_0200869c(0x753);
			Nitro::func_02063a88(palette, 0, 0x120);
			FS::unloadFile((void *)palette);
			MI_CpuCopy8((void *)0x5000502, (void *)0x5000500, 2);
			CommonMenu::transVramStage();
		} else {
			*(vu16 *)0x400100a = (*(vu16 *)0x400100a & 0x43) | 0x8e00;
			*(vu16 *)0x400100c = (*(vu16 *)0x400100c & 0x43) | 0x8c00;
			FS::loadFileLZ77(0xc017, G2S_GetBG1ScrPtr());
			FS::loadFileLZ77(0xc016, Nitro::func_02062244());
			FS::loadFileLZ77(0xc019, (void *)Nitro::func_02062138());
			FS::loadFileLZ77(0xc01a, Nitro::func_0206202c());
			u32 palette = func_0200869c(0xc018);
			Nitro::func_02063a88(palette, 0, 0x40);
			FS::unloadFile((void *)palette);
			void *cells = FS::Cache::loadFile(0xc00b, 0);
			void *buttons = FS::Cache::loadFile(0xc00c, 0);
			Layout::initSub(NULL, buttons, cells);
			FS::loadFileLZ77(0xc00d, (void *)0x6600000);
			FS::loadFileLZ77(0xc01b, (void *)0x5000600);
		}
		Nitro::func_02066fe8((u8 *)Nitro::func_02062244() + 0x800, 0, 0x800);
		Nitro::func_02066fe8((u8 *)Nitro::func_02062138() + 0x800, 0, 0x800);
		*(vu32 *)0x4001000 = (*(vu32 *)0x4001000 & 0xffcfffef) | 0x10;
		if ((data_02085acc & 0x20) || data_02085a9c == 16) {
			*(vu32 *)0x4001000 = (*(vu32 *)0x4001000 & ~0x1f00) | 0x1c00;
		} else {
			*(vu32 *)0x4001000 = (*(vu32 *)0x4001000 & ~0x1f00) | 0x1e00;
		}
	}
	data_ov000_020cc0e0[player] = 0;
	s32 delay = ((Wifi::random() & 0x7fff) * 90) >> 15;
	data_ov000_020cc0e8[player] = delay;
	data_ov000_020cc14c[player].x = 0x1000;
	data_ov000_020cc14c[player].y = 0x1000;
	data_ov000_020cc0d0[player] = 0;
	this->touchHint[player] = 0;
	data_ov000_020cc0d8[player] = 0;
	this->itemSpin[player] = 0;
	for (s32 i = 0; i < 3; i++) {
		this->starCoinScale[i].x = 0x1000;
		this->starCoinScale[i].y = 0x1000;
		this->starCoinBlinks[i] = 0;
		if ((u8)(data_02085a2c & (1 << i)) || func_02012a3c(i)) {
			this->starCoinFrame[i] = 255;
		} else {
			this->starCoinFrame[i] = 0;
		}
	}
	data_ov000_020cc0b8 = 0;
	if (func_02006790()) {
		this->markerState = 2;
	} else {
		this->markerState = 0;
	}
	data_ov000_020cc0d4 = 0;
	this->state[player] = 0;
	if (isVersus()) {
		this->wins[player] = data_ov052_0215c8a0[player];
	} else {
		this->wins[player] = 0;
	}
	this->itemVisible[player] = 1;
	this->scroll[player].x = 0;
	this->scroll[player].y = 0;
	this->banner[player].x = 0x100000;
	this->banner[player].y = 0;
	Nitro::func_02066fe8(this->timer, 0, 4);
	this->bannerPalette[0] = 0;
	this->bannerPalette[1] = 251;
	this->resetStarMarker();
}

StageMenuUi::~StageMenuUi() {}

StageMenuUi::StageMenuUi() {}
