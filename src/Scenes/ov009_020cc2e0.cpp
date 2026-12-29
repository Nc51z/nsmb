#include "ov009_020cc2e0.hpp"
#include "../system/vblank.hpp"
#include "../Heap.hpp"

extern Base *data_ov009_020dbba8;		 // main menu scene
extern TitleScreenCutscene *data_ov009_020dbbb0; // current cutscene
extern TitleScreenCutscene *data_ov009_020dbbac;
extern u8 data_ov009_020dbb80;
extern s32 data_ov009_020da620; // set when the title screen follows the intro
extern u8 data_0208b4ec;
extern u8 data_0208b4f0;
extern u8 *_CurrentWindow; // window request {changed, wanted, current}
extern u8 data_ov009_020db9f4[];
extern u8 data_ov009_020dba70[];
extern u8 data_ov009_020dba98[];

extern Logo::StateFunc data_ov009_020dbd24[];
extern TitleScreenCutscene::StateTest data_ov009_020dbe4c[];

struct LogoStart {
	s32 y;
	s32 state;
};
extern LogoStart data_ov009_020d966c[];

struct LogoCell {
	u32 cell;
	const void *oam;
	u8 palette;
	s8 x;
	s8 y;
};
extern LogoCell data_ov009_020d9684[][2];


extern "C" {
void func_ov009_020cd41c(TitleScreenCutscene *, s32);
void func_ov009_020d4bd8(void *);
void func_ov009_020d8514(void *);
void func_ov009_020d92d0(void *);
void func_02013bdc();
void func_02022be4();
void func_02022c3c(void *);
void func_02022dd0(void *, s32);
void func_0204c0ac(void *);
void func_02007684(void *, u32);
void func_02012abc(SaveState *);
s32 func_020217a0(const void *, u8, u8);
void func_02044b20(Heap *, void *);
void func_ov000_020a3b24(s32);
}
void func_ov009_020cc5d4(u8 *window);
void func_ov009_020cc310(u32 *shake);
void func_ov009_020cc70c(u32 *fade);

extern u8 data_ov009_020daa54[];
extern "C" void func_0200c600(const void *, s32, s32, u32, u32, u32, const Vec2_32 *, u32, const s16 *, u32);
extern "C" void func_ov009_020cea8c(void *, u32, u32);

extern s32 data_02087710;
extern u32 data_02085bc0;
extern void *data_02085bd4[4];
extern s16 data_02085bc4[4];
extern s16 data_02085bcc[4];
extern s32 data_02085be4[4];
extern s32 data_02085bf4[4];
extern Heap *data_0208b730;
extern u8 data_0208b4e8;
extern u8 data_0208b4f4;
extern u16 data_ov009_020dbb88;
extern s32 data_ov009_020d964c[];
extern u8 data_ov009_020d965c[];
extern const void *data_ov009_020da9e4[];
extern const void *data_ov009_020da9f0[];
extern const void *data_ov009_020daa6c[];
extern u8 data_ov009_020db704[];
extern u8 data_ov009_020db724[];
extern u8 data_ov009_020db744[];
extern u8 data_ov009_020db974[];

namespace Nitro {
u32 func_01ff83fc(u32);
void func_01ff8420(u32, void *, u32, u32);
void func_02063450();
void func_020633d0(void *, u32, u32);
void func_0206336c();
void func_020571c4(u32, u32);
void func_02056f40(u32, u32);
void func_0206178c(u32);
void func_02061ac4(u32);
void func_02066e7c(const void *, void *, u32);
void *func_02061e84();
void *func_02061fa4();
void *func_020620ac();
void *func_020621b8();
}




extern "C" void func_ov009_020cd460()
{
}

void TitleScreenCutscene::func_ov009_020cdd50()
{
	data_02085e0c = 0;
	func_0200b87c();
	data_02087700 = data_02087710;
	func_0200b83c(4);
	func_0200b83c(5);
	func_02009a30(0x778, 0, 1);
}


extern "C" void func_ov009_020cea8c(void *object, u32, u32)
{
	Unk_ov009_020cea8c *self = (Unk_ov009_020cea8c *)object;
	func_0200c600(data_ov009_020daa54, self->_09c + 0xef, (self->_098 + 0xaf) + self->_09c, 0x10, self->_071 == 1 ? 1 : 0, 0, NULL, 0, NULL, 0);
}


void Logo::func_ov009_020cc8ac()
{
	if (this->_1e >= 0) {
		if (this->_14 > 0) {
			this->_20 = 0x11;
		} else {
			this->_1e = 0;
			this->_20 = 0;
		}
	}
	if (this->_10 >= 0) {
		this->_14 = 0;
		this->_18 = 0;
		this->_1c = 0;
		this->_1e = 0;
		this->_20 = 0;
		this->func_ov009_020cc87c(0xf);
	}
}

void Logo::func_ov009_020cc914()
{
	if (data_ov009_020dbbb0->step == 0x11) {
		this->_14 = -0x4000;
		this->_18 = 0x800;
		this->_1e = -0x300;
		this->_20 = 0x100;
		this->_024 = 0;
		this->func_ov009_020cc87c(0xe);
	}
}

void Logo::func_ov009_020cc978()
{
	if (this->_10 == 0) {
		this->_14 = 0;
		this->_18 = 0;
		this->_1c = 0x1a0;
		this->_1e = 0;
		this->_20 = 0;
		this->_024 = 1;
		this->func_ov009_020cc87c(0xd);
	}
}

void Logo::func_ov009_020cca0c()
{
	if (this->_10 >= (-0x14000)) {
		this->_10 = -0x14000;
		this->_14 = 0;
		this->_18 = 0;
		this->func_ov009_020cc87c(0xb);
	}
}

void Logo::func_ov009_020cca4c()
{
	if (this->_10 >= (-0x14000)) {
		this->_10 = -0x14000;
		this->_14 = -0x3000;
		this->func_ov009_020cc87c(0xa);
	}
}

void Logo::func_ov009_020ccb24()
{
	if (this->_1e >= 0) {
		if (this->_14 > 0) {
			this->_20 = 0x1a;
		} else {
			this->_1e = 0;
			this->_20 = 0;
		}
	}
	if (this->_10 >= 0) {
		this->_14 = 0;
		this->_18 = 0;
		this->_1c = 0;
		this->_1e = 0;
		this->_20 = 0;
		this->func_ov009_020cc87c(0xf);
	}
}

void Logo::func_ov009_020ccb8c()
{
	if (data_ov009_020dbbb0->step == 0x11) {
		this->_14 = -0x4000;
		this->_18 = 0x800;
		this->_1e = 0x300;
		this->_20 = -0x100;
		this->_024 = 0;
		this->func_ov009_020cc87c(7);
	}
}

void Unk_ov009_020cd138::func_ov009_020cd1c0()
{
	for (s32 i = 0; i < 3; i++) {
		this->_000[i].func_ov009_020ccfc8(i);
	}
	this->_078 = 0;
}

void TitleScreenCutscene::func_ov009_020cd3dc()
{
	this->_03c++;
	(this->*this->_008)();
}

void TitleScreenCutscene::func_ov009_020cd660()
{
	if (this->_03c >= 0x168) {
		func_ov009_020cd41c(this, 0x15);
	}
}

void TitleScreenCutscene::func_ov009_020cd688()
{
	if (this->_03c >= 0x30) {
		func_ov009_020cd41c(this, 0x10);
	}
}

void TitleScreenCutscene::func_ov009_020cd6b0()
{
	if (this->_03c >= 0x1e) {
		func_ov009_020cd41c(this, 0xc);
	}
}

void TitleScreenCutscene::func_ov009_020cd6d8()
{
	if (data_ov009_020dbba8->settings != 0) {
		if (this->_03c >= 0x3c) {
			func_020131fc(9, 0);
			this->_906 = 1;
			func_ov009_020cd41c(this, 0x1d);
		}
	} else if (this->_03c >= 0x50) {
		func_ov009_020cd41c(this, 0xd);
	}
}

void TitleScreenCutscene::func_ov009_020cd770()
{
	if (this->_03c >= 0xc0) {
		func_ov009_020cd41c(this, 6);
	}
}

void TitleScreenCutscene::func_ov009_020cd7c8()
{
	if (this->_03c >= 4) {
		func_ov009_020cd41c(this, 4);
	}
}

void TitleScreenCutscene::func_ov009_020cd7f0()
{
	if (this->_03c >= 0xc8) {
		func_ov009_020cd41c(this, 3);
	}
}

void TitleScreenCutscene::func_ov009_020cd818()
{
	if (this->_03c >= 0x80) {
		func_02012398(0x101, NULL);
		func_ov009_020cd41c(this, 2);
	}
}

static inline bool isTouchStarted()
{
	return data_0208b4f0 != 0 && data_0208b4ec != 0;
}

// Camera shake: the intensity is requested in [0], [1] is the current vertical offset
void func_ov009_020cc2e0(u32 *shake)
{
	*shake = 4;
}

void func_ov009_020cc2ec(u32 *shake)
{
	*shake = 3;
}

void func_ov009_020cc2f8(u32 *shake)
{
	*shake = 2;
}

void func_ov009_020cc304(u32 *shake)
{
	*shake = 1;
}

void func_ov009_020cc4d0(u32 *shake)
{
	shake[0] = 0;
	shake[2] = 0;
	shake[3] = 0;
	shake[4] = 0;
	shake[5] = 0;
}

// Background priorities with the logo in front
void func_ov009_020cc4ec(u32 *flag)
{
	REG_BG0CNT = (REG_BG0CNT & ~3) | 1;
	REG_BG1CNT = (REG_BG1CNT & ~3) | 3;
	REG_BG2CNT = REG_BG2CNT & ~3;
	REG_BG3CNT = (REG_BG3CNT & ~3) | 2;
	*flag = 1;
}

void func_ov009_020cc560(u32 *flag)
{
	REG_BG0CNT = REG_BG0CNT & ~3;
	REG_BG1CNT = (REG_BG1CNT & ~3) | 3;
	REG_BG2CNT = (REG_BG2CNT & ~3) | 1;
	REG_BG3CNT = (REG_BG3CNT & ~3) | 2;
	*flag = 0;
}

void func_ov009_020cc5d4(u8 *window)
{
	_CurrentWindow = NULL;
}

void func_ov009_020cc5e8(u8 *window, u8 mode)
{
	window[0] = 1;
	window[1] = mode;
}

void func_ov009_020cc6b4(u8 *window)
{
	_CurrentWindow = window;
	window[0] = 0;
	window[1] = 0;
	window[2] = 0;
}

void func_ov009_020cc6d4(s32 *fade, s32 type, s32 screens)
{
	if (type > fade[0]) {
		fade[0] = type;
		fade[1] = screens;
	}
}

bool func_ov009_020cc6e8(s32 *fade)
{
	GlobalFader.func_02007c44();
	return GlobalFader.func_02007bfc();
}

void func_ov009_020cc810(u32 *fade)
{
	func_02013bdc();
	data_ov000_020cada4[0] = 0x100000;
	Game::cameraZoomY[0] = 0xc0000;
	fade[0] = 0;
	fade[1] = 0;
	fade[2] = 1;
}

TitleScreenFade::~TitleScreenFade()
{
}

TitleScreenFade::TitleScreenFade()
{
}

void Logo::func_ov009_020cc85c(u32)
{
	this->_10 = 0;
	this->_1c = 0;
	this->_024 = 0;
	this->func_ov009_020cc87c(0xf);
}

void Logo::func_ov009_020cc87c(u32 state)
{
	this->_00 = state;
	this->_04 = data_ov009_020dbd24[state];
	this->_0c = 0;
}

void func_ov009_020cc8a8()
{
}

void Logo::func_ov009_020cc9c4()
{
	if (this->_0c >= 0x1c) {
		func_ov009_020cc2e0(&data_ov009_020dbbb0->_c4);
		this->_18 = 0x680;
		this->_20 = 8;
		this->func_ov009_020cc87c(0xc);
	}
}

void Logo::func_ov009_020cca8c()
{
	if (data_ov009_020dbbb0->step == 0xf) {
		Vec3_32 position(0x78000, -0x20000, 0);
		func_02012398(0x10f, &position);
		this->_14 = 0x8000;
		this->_18 = 0x800;
		this->_22 = 0;
		this->_1c = 0;
		this->func_ov009_020cc87c(9);
	}
}

void Logo::func_ov009_020ccbec()
{
	if (this->_1e >= 0) {
		this->_1e = 0;
		this->_20 = 0;
	}
	if (this->_10 >= 0) {
		this->_14 = 0;
		this->_18 = 0;
		this->_1c = -0x426;
		this->_1e = 0;
		this->_20 = 0;
		this->_024 = 1;
		this->func_ov009_020cc87c(6);
	}
}

void Logo::func_ov009_020ccc50()
{
	if (this->_10 >= -0xd000) {
		this->_10 = -0xd000;
		this->_14 = -0x4000;
		this->_1e = -0x300;
		this->_20 = 0xc0;
		this->func_ov009_020cc87c(5);
		func_ov009_020cc2ec(&data_ov009_020dbbb0->_c4);
	}
}

void Logo::func_ov009_020cccb8()
{
	if (data_ov009_020dbbb0->step == 0xf) {
		Vec3_32 position(0x90000, -0x190000, 0);
		func_02012398(0x110, &position);
		this->_14 = 0x8000;
		this->_18 = 0x800;
		this->_22 = 0;
		this->_1c = 0;
		this->func_ov009_020cc87c(4);
	}
}

void Logo::func_ov009_020ccd4c()
{
	if (this->_0c > 0xb4) {
		func_ov009_020cd41c(data_ov009_020dbbb0, 0x13);
		this->func_ov009_020cc87c(0xf);
	}
}

void Logo::func_ov009_020ccd84()
{
	if (this->_10 >= 0) {
		Vec3_32 position(0x42000, 0x22000, 0);
		func_02012398(0x10e, &position);
		func_ov009_020cc2f8(&data_ov009_020dbbb0->_c4);
		func_ov009_020cd41c(data_ov009_020dbbb0, 0x13);
		this->func_ov009_020cc87c(0xf);
	}
}

void Logo::func_ov009_020cce14()
{
	if (data_ov009_020dbbb0->step == 0x11) {
		Vec3_32 position(0x42000, -0x64000, 0);
		func_02012398(0x10d, &position);
		this->_14 = 0x4000;
		this->func_ov009_020cc87c(1);
	}
}

void Logo::func_ov009_020cce98(u32 index)
{
	this->_14 += this->_18;
	if (this->_14 > 0x8000) {
		this->_14 = 0x8000;
	}
	this->_10 += this->_14;
	if (this->_10 > 0) {
		this->_10 = 0;
	}
	this->_1e += this->_20;
	this->_1c = (s16)this->_1c + this->_1e;
	this->_0c++;
	(this->*this->_04)(index);
}

void Logo::func_ov009_020ccf38(u32 index)
{
	LogoCell *cell = &data_ov009_020d9684[index][this->_024];
	Layout::drawCellMain(cell->cell, cell->oam, 0x10, cell->palette, 0, NULL, this->_024 == 0 ? this->_1c : (u16)0, NULL, 0, cell->x, cell->y + ((this->_10 - (s32)data_ov009_020dbbb0->_c8[0]) >> 12));
}

void Logo::func_ov009_020ccfc8(u32 index)
{
	this->_10 = data_ov009_020d966c[index].y;
	this->_14 = 0;
	this->_18 = 0;
	this->_1c = 0;
	this->_1e = 0;
	this->_20 = 0;
	this->_024 = 0;
	this->func_ov009_020cc87c(data_ov009_020d966c[index].state);
}

// Draws the parts of the logo that do not move (trademark, copyright, shadow), then the three words
void Unk_ov009_020cd138::func_ov009_020cd014()
{
	if (this->_078 != 0) {
		Layout::drawCellMain(3, data_ov009_020db9f4, 0, 0, 0, NULL, 0, NULL, 0, 1, -(s32)data_ov009_020dbbb0->_c8[0] >> 12);
		Layout::drawCellMain(4, data_ov009_020dba70, 0, 0, 0, NULL, 0, NULL, 0, 0, -(s32)data_ov009_020dbbb0->_c8[0] >> 12);
		Layout::drawCellMain(5, data_ov009_020dba98, 0, 0, 0, NULL, 0, NULL, 0, 3, -(s32)data_ov009_020dbbb0->_c8[0] >> 12);
	}
	for (s32 i = 0; i < 3; i++) {
		this->_000[i].func_ov009_020ccf38(i);
	}
}

void Unk_ov009_020cd138::func_ov009_020cd138()
{
	for (s32 i = 0; i < 3; i++) {
		this->_000[i].func_ov009_020cc85c(i);
	}
	this->_078 = 1;
}

void Unk_ov009_020cd138::func_ov009_020cd170()
{
	if (data_ov009_020dbbb0->_906 == 0) {
		for (s32 i = 0; i < 3; i++) {
			this->_000[i].func_ov009_020cce98(i);
		}
	}
}

void Unk_ov009_020cd138::func_ov009_020cd1f8()
{
	Layout::bncl[0] = (const BNCL *)FS::Cache::loadFile(0x7a3, false);
}

inline Unk_ov009_020cd138 *TitleScreenCutscene::logo()
{
	return (Unk_ov009_020cd138 *)this->_pad4;
}

// Skips to the end of the title screen
void TitleScreenCutscene::func_ov009_020cd2d0()
{
	s32 fade = 4;
	s32 step = 0x1a;
	if (this->_dc._8 == 2) {
		fade = 3;
		step = 0x1b;
	}
	func_ov009_020cc6d4(&this->_dc._0, fade, 0);
	this->_40 = 0;
	func_ov009_020cd41c(this, step);
	func_ov009_020d4bd8(this->_24);
	func_ov009_020cc4d0(&this->_c4);
	this->_906 = 1;
}

extern "C" void func_ov009_020cd41c(TitleScreenCutscene *self, s32 step)
{
	if (self->step == 0x1a && self->_906 == 0) {
		return;
	}
	self->step = step;
	self->_03c = 0;
	self->_008 = data_ov009_020dbe4c[step];
}

void TitleScreenCutscene::func_ov009_020cd464()
{
	if (GlobalFader.isComplete()) {
		s32 delay = data_ov009_020da620 == 0 ? 600 : 300;
		func_02021808();
		if (func_0200a4c8(0, 0xffff) || isTouchStarted() || data_ov009_020dbb80 != 0) {
			this->_03c = 0;
		}
		if (this->_03c >= delay) {
			data_ov009_020da620 = 0;
			func_ov009_020cc6d4(&this->_dc._0, 4, 0);
			func_ov009_020cd41c(this, 0x1c);
		}
	}
}

void TitleScreenCutscene::func_ov009_020cd54c()
{
	if (GlobalFader.func_02007c68() && this->_03c >= 0x14) {
		this->func_ov009_020cdaac();
	}
}

void TitleScreenCutscene::func_ov009_020cd580()
{
	if (GlobalFader.func_02007c68() && this->_03c >= 0x14) {
		u32 random = (Wifi::random() & 0x7fff) * 4 >> 15;
		this->func_ov009_020cd9ec();
		if (random == 0) {
			this->_905 = 1;
		} else {
			this->_905 = 0;
		}
	}
}

void TitleScreenCutscene::func_ov009_020cd5f0()
{
	if (this->_03c >= 600) {
		this->_906 = 1;
		func_ov009_020cc560((u32 *)&this->_ec);
		func_ov009_020cc6d4(&this->_dc._0, 2, 0);
		func_ov009_020cd41c(this, 0x19);
	}
}

void TitleScreenCutscene::func_ov009_020cd634()
{
	if (this->_03c >= 0xdc) {
		func_ov009_020cc4ec((u32 *)&this->_ec);
		func_ov009_020cd41c(this, 0x17);
	}
}

void TitleScreenCutscene::func_ov009_020cd740()
{
	if (this->_03c >= 0x50) {
		func_ov009_020cc5e8(this->_e8, 0);
		func_ov009_020cd41c(this, 9);
	}
}

void TitleScreenCutscene::func_ov009_020cd798()
{
	if (this->_03c >= 0xa0) {
		func_ov009_020cc5e8(this->_e8, 1);
		func_ov009_020cd41c(this, 5);
	}
}

void TitleScreenCutscene::func_ov009_020cd84c()
{
	if (GlobalFader.isComplete()) {
		this->_906 = 0;
		this->_907 = 0;
		func_ov009_020cd41c(this, 1);
	}
}

void TitleScreenCutscene::func_ov009_020cd884()
{
	func_02022c3c(&this->_110);
	if (GlobalFader.isComplete() && GlobalFader.func_02007c68()) {
		this->func_ov009_020cd3dc();
		func_ov009_020cc310(&this->_c4);
		this->func_ov009_020cd334();
		this->logo()->func_ov009_020cd170();
		if (data_ov009_020dbba8->settings == 0 && this->_906 == 0) {
			func_02021808();
			if (func_0200a4c8(0, 0xffff) || isTouchStarted() || data_ov009_020dbb80 != 0) {
				this->func_ov009_020cd2d0();
			}
		}
	}
	if (data_ov009_020dbba8->settings == 0) {
		func_ov009_020cc70c((u32 *)&this->_dc);
	}
	((RasterScroll *)this->_f0)->func_ov009_020ce294();
}

void TitleScreenCutscene::func_ov009_020cd994()
{
	func_02022be4();
	this->logo()->func_ov009_020cd014();
}

bool TitleScreenCutscene::func_ov009_020cd9ac()
{
	return func_ov009_020cc6e8(&this->_dc._0);
}

void TitleScreenCutscene::func_ov009_020cd9bc()
{
	func_ov009_020cc5e8(this->_e8, 0);
	FS::Cache::clear();
	func_02011d40();
	func_ov009_020cc5d4(this->_e8);
	((RasterScroll *)this->_f0)->func_ov009_020ce1e0();
}

// Restarts the cutscene
void TitleScreenCutscene::func_ov009_020cd9ec()
{
	this->_10->func_ov009_020d75ac();
	if (this->_14 != NULL) {
		this->_14->func_ov009_020d75ac();
	}
	((Object306 *)this->_18)->func_ov009_020d58ac();
	this->_1c->func_ov009_020d7c3c();
	this->_20->func_ov009_020d5cd8();
	func_ov009_020d4bd8(this->_24);
	func_ov009_020d8514(this->_28);
	this->_2c->func_ov009_020d8bb8();
	((Object312 *)this->_30)->func_ov009_020d8f1c();
	((Object312 *)this->_34)->func_ov009_020d8f1c();
	func_ov009_020d92d0(this->_38);
	((RasterScroll *)this->_f0)->func_ov009_020ce264();
	func_ov009_020cc4d0(&this->_c4);
	this->logo()->func_ov009_020cd1c0();
	this->_906 = 1;
	this->_907 = 1;
	func_ov009_020cc6d4(&this->_dc._0, 1, 0);
	this->_40 = 0x800;
	this->_44 = 0;
	func_ov009_020cc560((u32 *)&this->_ec);
	func_ov009_020cd41c(this, 0);
}

// Goes straight to the title screen
void TitleScreenCutscene::func_ov009_020cdaac()
{
	((Object312 *)this->_30)->func_ov009_020d8f1c();
	((Object312 *)this->_34)->func_ov009_020d8f1c();
	((RasterScroll *)this->_f0)->func_ov009_020ce264();
	func_ov009_020cc4d0(&this->_c4);
	this->_906 = 1;
	this->_907 = 1;
	this->logo()->func_ov009_020cd138();
	func_ov009_020cc6d4(&this->_dc._0, 3, 0);
	this->_44 = 0x58d9c;
	this->_40 = 0;
	func_ov009_020cc560((u32 *)&this->_ec);
	func_ov009_020cd41c(this, 0x1b);
}

// Creates the actors of the cutscene
void TitleScreenCutscene::func_ov009_020cdb24()
{
	u32 settings = this->_904;
	if (data_ov009_020dbba8->settings != 0) {
		settings |= 4;
	}
	Object308 *player = (Object308 *)Actor::spawnActor(0x134, settings, NULL, NULL, NULL, NULL);
	player->cutscene = this;
	this->_10 = player;
	if (this->_904 == 0) {
		player = (Object308 *)Actor::spawnActor(0x134, 3, NULL, NULL, NULL, NULL);
		player->cutscene = this;
		this->_14 = player;
	}
	Object306 *object306 = (Object306 *)Actor::spawnActor(0x132, data_ov009_020dbba8->settings, NULL, NULL, NULL, NULL);
	object306->cutscene = this;
	this->_18 = object306;
	Object305 *object305 = (Object305 *)Actor::spawnActor(0x131, 0, NULL, NULL, NULL, NULL);
	object305->cutscene = this;
	this->_24 = object305;
	Object307 *object307 = (Object307 *)Actor::spawnActor(0x133, 0, NULL, NULL, NULL, NULL);
	object307->cutscene = this;
	this->_20 = object307;
	Object309 *object309 = (Object309 *)Actor::spawnActor(0x135, 0, NULL, NULL, NULL, NULL);
	object309->cutscene = this;
	this->_1c = object309;
	Object310 *object310 = (Object310 *)Actor::spawnActor(0x136, 0, NULL, NULL, NULL, NULL);
	object310->cutscene = this;
	this->_28 = object310;
	Object311 *object311 = (Object311 *)Actor::spawnActor(0x137, 0, NULL, NULL, NULL, NULL);
	object311->cutscene = this;
	this->_2c = object311;
	Object312 *object312 = (Object312 *)Actor::spawnActor(0x138, 0, NULL, NULL, NULL, NULL);
	object312->cutscene = this;
	this->_30 = object312;
	object312 = (Object312 *)Actor::spawnActor(0x138, 1, NULL, NULL, NULL, NULL);
	object312->cutscene = this;
	this->_34 = object312;
	Object313 *object313 = (Object313 *)Actor::spawnActor(0x139, 0, NULL, NULL, NULL, NULL);
	object313->cutscene = this;
	this->_38 = object313;
}

void TitleScreenCutscene::func_ov009_020cdd0c()
{
	func_ov009_020cc810((u32 *)&this->_dc);
	Object306::loadResources();
	Object307::loadResources();
	Object311::loadResources();
	Object309::loadResources();
	Object305::loadResources();
	Object308::loadResources();
	Object310::loadResources();
	Object312::loadResources();
	Object313::loadResources();
	func_02022dd0(&this->_110, 2);
}

void RasterScroll::func_ov009_020ce1e0()
{
	if (this->_00 != 0) {
		if (Nitro::func_01ff83fc(1) == 1) {
			func_01ff8378(1);
		}
		System::switchToGameVBlank();
		this->_00 = 0;
	}
	if (this->_04[0] != NULL) {
		func_0204c0ac(this->_04[0]);
		this->_04[0] = NULL;
	}
	if (this->_04[1] != NULL) {
		func_0204c0ac(this->_04[1]);
		this->_04[1] = NULL;
	}
	if (this->_0c != NULL) {
		func_0204c0ac(this->_0c);
		this->_0c = NULL;
	}
}

void RasterScroll::func_ov009_020ce264()
{
	this->_00 = 0;
	this->_10 = 0;
	this->_14 = 0;
	this->_18 = 0;
	this->_1c = 0;
	this->func_ov009_020ce0f0();
	this->func_ov009_020ce0f0();
}

void RasterScroll::func_ov009_020ce294()
{
	this->_10 += 0x400;
	this->_14 += 0x200;
	this->func_ov009_020ce0f0();
	this->_18++;
	if (this->_18 >= 6) {
		this->_1c++;
		if (this->_1c >= 4) {
			this->_1c = 0;
		}
		this->_18 = 0;
	}
}

void RasterScroll::func_ov009_020ce2f8()
{
	if (this->_04[0] == NULL) {
		this->_04[0] = (u16 *)new u8[0x180];
	}
	if (this->_04[1] == NULL) {
		this->_04[1] = (u16 *)new u8[0x180];
	}
	if (this->_0c == NULL) {
		this->_0c = new u8[0x2000];
		FS::loadFileLZ77(0xcf, this->_0c);
	}
	System::switchToTitleScreenVBlank();
}

TitleScreenCutscene::~TitleScreenCutscene()
{
	data_02085bc0 = 0;
	data_02085bd4[2] = NULL;
	data_02085bd4[3] = NULL;
}

TitleScreenCutscene::TitleScreenCutscene()
{
}

void func_ov009_020cc310(u32 *request)
{
	s32 *shake = (s32 *)request;
	if (shake[2] == 0) {
		switch (shake[0]) {
		case 1:
			shake[2] = 0x6000;
			shake[3] = -0x200;
			shake[4] = 0;
			shake[5] = 0x3000;
			break;
		case 2:
			shake[2] = 0x3000;
			shake[3] = -0x200;
			shake[4] = 0;
			shake[5] = 0x3000;
			break;
		case 3:
			shake[2] = 0x2000;
			shake[3] = -0x180;
			shake[4] = 0;
			shake[5] = 0x3000;
			break;
		case 4:
			shake[2] = 0x1000;
			shake[3] = -0x100;
			shake[4] = 0;
			shake[5] = 0x3000;
			break;
		default:
			return;
		}
		shake[0] = 0;
	}
	Object *camera = (Object *)data_ov000_020caa38;
	shake[4] += shake[5];
	shake[2] += shake[3];
	if (shake[2] < 0) {
		shake[2] = 0;
		shake[3] = 0;
		shake[5] = 0;
	}
	shake[1] = shake[2] * _FixedCos((u16)(s16)shake[4]) >> 12;
	s32 y = (Game::cameraY[0] & -0x1000) + Game::cameraZoomY[0] + shake[1];
	Vec3_32 position(data_ov000_020cae1c[0] & -0x1000, -y, 0);
	((s32 *)camera)[0x34] = position.x;
	((s32 *)camera)[0x35] = position.y;
	((s32 *)camera)[0x36] = position.z;
}

static inline void setWindow0Inside(u32 planes, bool effect)
{
	u32 value = (*(volatile u16 *)0x4000048 & ~0x3f) | planes;
	if (effect) {
		value |= 0x20;
	}
	*(volatile u16 *)0x4000048 = value;
}

static inline void setWindowOutside(u32 planes, bool effect)
{
	u32 value = (*(volatile u16 *)0x400004a & ~0x3f) | planes;
	if (effect) {
		value |= 0x20;
	}
	*(volatile u16 *)0x400004a = value;
}

// Applies the requested window: 1 hides background 0 at the top and bottom of the screen
void func_ov009_020cc5f8(u8 *window)
{
	if (window[0] == 0) {
		return;
	}
	window[0] = 0;
	if (window[2] == window[1]) {
		return;
	}
	window[2] = window[1];
	switch (window[2]) {
	case 1:
		REG_DISPCNT = (REG_DISPCNT & ~0xe000) | 0x2000;
		setWindow0Inside(0x1e, true);
		setWindowOutside(0x1f, true);
		*(volatile u16 *)0x4000040 = 0xff;
		*(volatile u16 *)0x4000044 = 0xa0c0;
		break;
	default:
		REG_DISPCNT = REG_DISPCNT & ~0xe000;
		break;
	}
}

static inline void resetFadeShape()
{
	GlobalFader.fadingType = 0;
	GlobalFader.fadeMaskShape[0] = 0;
	GlobalFader.fadeMaskShape[1] = 0;
}

// Starts the requested fade once the previous one is over
void func_ov009_020cc70c(u32 *fade)
{
	if (GlobalFader.isComplete() && GlobalFader.func_02007c68() && fade[0] != 0) {
		if (fade[1] == 0) {
			GlobalFader.fadingTarget[0] &= ~2;
		} else {
			GlobalFader.fadingTarget[0] |= 2;
		}
		switch (fade[0]) {
		case 1:
			resetFadeShape();
			GlobalFader.func_02007bb4();
			break;
		case 2:
			resetFadeShape();
			GlobalFader.func_02007b90();
			break;
		case 3:
			resetFadeShape();
			GlobalFader.func_02007bb4();
			break;
		case 4:
			resetFadeShape();
			GlobalFader.func_02007b90();
			break;
		}
		fade[2] = fade[0];
		fade[0] = 0;
	}
}

static inline void setBackgroundOffset(u32 background, s32 x, s32 y)
{
	data_02085bf4[background] = x;
	data_02085be4[background] = y;
}

static inline s32 absolute(s32 value)
{
	return value < 0 ? -value : value;
}

// Dust under the feet of an actor that runs over one of the two dust spots
extern "C" void func_ov009_020cd224(TitleScreenCutscene *self, Actor *actor)
{
	s32 speed = actor->velocity.x;
	if (absolute(speed) > 0x800) {
		if (absolute(actor->position.x - 0x59000) < 0x4000) {
			if (speed > 0) {
				((Object312 *)self->_30)->func_ov009_020d8cf4((s32)actor, 1);
			} else {
				((Object312 *)self->_30)->func_ov009_020d8cf4((s32)actor, 2);
			}
		} else if (absolute(actor->position.x - 0xd8000) < 0x4000) {
			if (speed > 0) {
				((Object312 *)self->_34)->func_ov009_020d8cf4((s32)actor, 1);
			} else {
				((Object312 *)self->_34)->func_ov009_020d8cf4((s32)actor, 2);
			}
		}
	}
}

// Slows the scroll down and moves the backgrounds, each at its own speed
void TitleScreenCutscene::func_ov009_020cd334()
{
	if (this->step > 1) {
		this->_40 -= 0x14;
	}
	if (this->_40 < 0) {
		this->_40 = 0;
	}
	this->_44 += this->_40;
	setBackgroundOffset(2, this->_44 - 0x58d9c, this->_c8[0] + 0x120000);
	setBackgroundOffset(3, (this->_44 * 0x666 >> 12) - 0x23881, ((s32)this->_c8[0] * 0x666 >> 12) + 0x120000);
}

// Loads the backgrounds
void TitleScreenCutscene::func_ov009_020cddb0()
{
	REG_DISPCNT = (REG_DISPCNT & ~0x38000000) | 0x8000000;
	REG_DISPCNT = REG_DISPCNT & ~0x7000000;
	REG_BG1CNT = (REG_BG1CNT & 0x43) | 0xf888;
	REG_BG2CNT = (REG_BG2CNT & 0x43) | 0xb000;
	REG_BG3CNT = (REG_BG3CNT & 0x43) | 0xb408;
	FS::loadFileLZ77(0x6d, (u8 *)Nitro::func_02061fa4() + 0x9000);
	FS::loadFileLZ77(0xb3, (u8 *)Nitro::func_02061f2c() + 0x3000);
	FS::loadFileLZ77(0x90, (u8 *)Nitro::func_02061e84() + 0x4000);
	u8 *buffer = (u8 *)Nitro::func_020621b8();
	FS::loadFileLZ77(0x121, buffer + 0x1400);
	FS::loadFileLZ77(0x167, buffer + 0x400);
	FS::loadFileLZ77(0x144, buffer + 0x1000);
	func_02007684(buffer, 0x2000);
	Nitro::func_02063450();
	Nitro::func_020633d0(buffer + 0x400, 0x4400, 0x1c00);
	Nitro::func_0206336c();
	func_02007684(buffer, 0x2000);
	Nitro::func_02063450();
	Nitro::func_020633d0(buffer + 0x400, 0x6400, 0x1c00);
	Nitro::func_0206336c();
	u16 *map = (u16 *)data_0208b730->allocate(0x2000, -4);
	FS::loadFileLZ77(0x1bf, map);
	u8 *screen = (u8 *)G2_GetBG1ScrPtr();
	for (s32 y = 0; y < 32; y++) {
		Nitro::func_02066e7c(&map[y * 64], screen, 64);
		Nitro::func_02066e7c(map + (y * 64 + 32), screen + 0x800, 64);
		Nitro::func_02066e7c(map + (y * 64 + 0x800), screen + 0x1000, 64);
		Nitro::func_02066e7c(map + (y * 64 + 0x820), screen + 0x1800, 64);
		screen += 64;
	}
	FS::loadFileLZ77(0x201, Nitro::func_020621b8());
	FS::loadFileLZ77(0x1e2, Nitro::func_020620ac());
	func_02044b20(data_0208b730, map);
	data_02085bc0 = 0xa4;
	data_02085bf4[1] = 0;
	data_02085be4[1] = 0x120000;
	data_02085bd4[2] = data_ov009_020d965c;
	data_02085bd4[3] = data_ov009_020d965c;
	data_02085bcc[2] = 0x80;
	data_02085bcc[3] = 0x80;
	data_02085bc4[2] = 0x60;
	data_02085bc4[3] = 0x60;
	data_02085bf4[2] = 0;
	data_02085be4[2] = 0x120000;
	data_02085bf4[3] = 0;
	data_02085be4[3] = 0x120000;
}

// During the vertical blank: starts the per-line transfer and copies the tiles of the current frame
void RasterScroll::func_ov009_020ce048()
{
	if (this->_00 == 0) {
		if (Nitro::func_01ff83fc(1) == 1) {
			func_01ff8378(1);
		}
	} else {
		func_01ff8378(1);
		Nitro::func_01ff8420(1, this->_00 == 1 ? this->_04[1] : this->_04[0], 0x4000014, 2);
	}
	u8 *vram = (u8 *)Nitro::func_02061e84();
	u8 *tiles = this->_0c + data_ov009_020d964c[this->_1c];
	Nitro::func_02066e7c(tiles, vram + 0x4000, 0x800);
	Nitro::func_02066e7c(tiles + 0x400, vram + 0x4800, 0x800);
}

// Fills the hidden buffer: three bands of the screen scroll at different speeds
void RasterScroll::func_ov009_020ce0f0()
{
	s32 near;
	u16 *line;
	s32 scroll;
	s32 y;
	line = this->_00 == 1 ? this->_04[0] : this->_04[1];
	scroll = data_ov009_020dbbb0->_44 * 0x333;
	s32 far = this->_10 + (scroll >> 12);
	near = this->_14 + (scroll >> 12);
	setBackgroundOffset(1, far, 0x120000);
	u16 top = (near >> 12) & 0xff;
	u16 middle = (far >> 12) & 0xff;
	u16 bottom = (scroll >> 24) & 0xff;
	for (y = 0; y < 63; y++) {
		*line++ = top;
	}
	for (; y < 95; y++) {
		*line++ = middle;
	}
	for (; y < 192; y++) {
		*line++ = bottom;
	}
	this->_00++;
	if (this->_00 >= 3) {
		this->_00 = 1;
	}
}

// Prepares the screen, loads everything and starts the cutscene
void TitleScreenCutscene::func_ov009_020ce35c(Base *scene)
{
	func_ov009_020cc6b4(this->_e8);
	data_ov009_020dbba8 = scene;
	data_ov009_020dbbb0 = this;
	data_ov009_020dbbac = this;
	data_ov000_020cae1c[0] = 0;
	Game::cameraY[0] = 0;
	data_ov000_020cadb4[0] = 0x1000;
	*(volatile u16 *)0x4000304 = (*(volatile u16 *)0x4000304 & ~0x20e) | 0x20e;
	Nitro::func_02061274();
	Nitro::func_02061260();
	Nitro::func_0206123c();
	Nitro::func_02061218();
	Nitro::func_02061204();
	Nitro::func_020611f0();
	Nitro::func_020611dc();
	Nitro::func_020611c8();
	Nitro::func_020611b4();
	Nitro::func_0206118c();
	Nitro::func_02061164();
	GX_SetBankForTex(6);
	Nitro::func_02061ac4(8);
	GX_SetBankForTexPltt(16);
	GX_SetBankForOBJ(1);
	GX_SetBankForBGExtPltt(64);
	Nitro::func_0206178c(32);
	REG_BG0CNT &= ~0x40;
	REG_BG1CNT &= ~0x40;
	REG_BG2CNT &= ~0x40;
	REG_BG3CNT &= ~0x40;
	REG_DISPCNT = (REG_DISPCNT & ~0x300010) | 0x200010;
	REG_DISPCNT = (REG_DISPCNT & ~0x400060) | 0x20;
	Nitro::func_02056f40(2, 1);
	Nitro::func_020571c4(0x10000, 1);
	GX_SetGraphicsMode(1, 5, 1);
	*(volatile u16 *)0x4000304 |= 0x8000;
	Nitro_::func_02063af0(&data_ov009_020dbb88, 0, 2);
	data_02085a88 = 0x1f;
	this->_904 = 0;
	if (data_ov009_020dbba8->settings != 0) {
		this->_904 = Game::character;
	}
	func_ov009_020cc560((u32 *)&this->_ec);
	this->func_ov009_020cdd50();
	this->func_ov009_020cddb0();
	this->func_ov009_020cdd0c();
	this->logo()->func_ov009_020cd1f8();
	func_ov000_020a3b24(0);
	data_ov000_020caa38 = (s16 *)Object::spawnObject(0x143, data_ov009_020dbba8, 0, 0);
	this->func_ov009_020cdb24();
	((RasterScroll *)this->_f0)->func_ov009_020ce2f8();
	this->_905 = 0;
	if (data_ov009_020dbba8->settings == 0) {
		this->func_ov009_020cdaac();
	} else {
		this->func_ov009_020cd9ec();
	}
	this->func_ov009_020cd334();
}

// True if at least one save slot is used
bool MainMenuScene::func_ov009_020ce6c4()
{
	for (s32 i = 0; i < 3; i++) {
		if (this->saves[i].flags & Saved) {
			return true;
		}
	}
	return false;
}

struct TouchArea {
	s32 left;
	s32 top;
	s32 right;
	s32 bottom;
};
extern const TouchArea data_ov009_020d963c;

// True if the back button is touched
bool MainMenuScene::func_ov009_020ce6f0()
{
	TouchArea area = data_ov009_020d963c;
	return func_020217a0(&area, data_0208b4e8, data_0208b4f4) != -1;
}

void MainMenuScene::func_ov009_020ce744()
{
	for (s32 i = 0; i < 3; i++) {
		this->fileSelectFileButtons[i].posX = 0;
		this->fileSelectFileButtons[i].posY = 0;
		this->fileSelectFileButtons[i].velX = 0;
		this->fileSelectFileButtons[i].velY = 0;
	}
	for (s32 j = 0; j < 2; j++) {
		this->fileSelectButtons1[j].posX = 0;
		this->fileSelectButtons1[j].posY = 0;
		this->fileSelectButtons1[j].velX = 0;
		this->fileSelectButtons1[j].velY = 0;
		this->fileSelectButtons2[j].posX = 0;
		this->fileSelectButtons2[j].posY = 0;
		this->fileSelectButtons2[j].velX = 0;
		this->fileSelectButtons2[j].velY = 0;
	}
}

// Reads the summary of the three save slots
void MainMenuScene::func_ov009_020ce7a4()
{
	func_02012abc(this->saves);
}

// Plays the sound of the cursor, or of the button when the state changes
void MainMenuScene::func_ov009_020ce7b4(u8 previousState, u8 state, u8 previousButton, u8 button, s8 animTimer)
{
	if (state != previousState) {
		this->buttonAnimTimer = animTimer;
		if (this->backButtonSelected) {
			func_02012398(0xea, NULL);
			return;
		}
		func_02012398(0xe9, NULL);
	} else if (button != previousButton) {
		func_02012398(0xe5, NULL);
	}
}

// Palette of the "yes" and "no" buttons
u8 MainMenuScene::func_ov009_020ce824(s32 button)
{
	switch (this->menuID) {
	case 1:
		break;
	case 2:
		if (button == this->fileConfirmOperationButton) {
			return 4;
		}
		return 6;
	case 3:
		if (button == this->fileConfirmOperationButton) {
			return 0;
		}
		return 2;
	}
}

// Palette of the "erase" button
u8 MainMenuScene::func_ov009_020ce86c()
{
	switch (this->menuID) {
	case 1:
		if (this->func_ov009_020ce6c4() == false) {
			return 8;
		}
		if (this->fileSelectCurrentButton == 4) {
			if (this->stateID == 6 && this->backButtonSelected == 0) {
				return 1;
			}
			return 0;
		}
		return 2;
	case 2:
		break;
	case 3:
		break;
	}
}

// Palette of the "copy" button
u8 MainMenuScene::func_ov009_020ce8d8()
{
	switch (this->menuID) {
	case 1:
		if (this->func_ov009_020ce6c4() == false) {
			return 4;
		}
		if (this->fileSelectCurrentButton == 3) {
			if (this->stateID == 6 && this->backButtonSelected == 0) {
				return 1;
			}
			return 0;
		}
		return 2;
	case 2:
		break;
	case 3:
		break;
	}
}

// Palette of a save slot
u8 MainMenuScene::func_ov009_020ce944(s32 file)
{
	switch (this->menuID) {
	case 1:
		if (file == this->fileSelectCurrentButton) {
			if (this->stateID == 6 && this->backButtonSelected == 0) {
				return 1;
			}
			return 0;
		}
		return 2;
	case 2:
		if (this->_7c != 0) {
			if (file == this->fileCopySourceFile) {
				return 11;
			}
			if (file == this->fileCopyDestinationFile) {
				return 0;
			}
			return 2;
		}
		if (file == this->fileCopySourceFile) {
			return 0;
		}
		if ((this->saves[file].flags & Saved) == 0) {
			return 12;
		}
		return 2;
	case 3:
		if (this->fileEraseSelected != 0) {
			if (file == this->fileEraseFile) {
				return 7;
			}
			return 12;
		}
		if (file == this->fileEraseFile) {
			return 0;
		}
		if ((this->saves[file].flags & Saved) == 0) {
			return 12;
		}
		return 2;
	}
}

void MainMenuScene::func_ov009_020cea44(s32 palette)
{
	func_0200c600(data_ov009_020db724, 0x80, 16 - this->guiTimer, 16, palette, 0, 0, 0, 0, 0);
}

// Draws a save slot: number, "new" or world, frame and completion stars
void MainMenuScene::func_ov009_020ceaec(s32 file, u8 palette)
{
	Layout::drawCellSub(file + 5, data_ov009_020da9e4[file], 0, palette, 0, NULL, 0, NULL, 0, this->fileSelectFileButtons[file].posX, this->fileSelectFileButtons[file].posY);
	SaveState *save = &this->saves[file];
	if ((this->saves[file].flags & Saved) == 0) {
		Layout::drawCellSub(file + 8, data_ov009_020db744, 0, palette, 0, NULL, 0, NULL, 0, this->fileSelectFileButtons[file].posX, this->fileSelectFileButtons[file].posY);
	} else {
		Layout::drawCellSub(file + 11, data_ov009_020db704, 0, palette, 0, NULL, 0, NULL, 0, this->fileSelectFileButtons[file].posX, this->fileSelectFileButtons[file].posY);
		Layout::drawCellSub(file + 14, data_ov009_020daa6c[this->saves[file].currentWorld], 0, palette, 0, NULL, 0, NULL, 0, this->fileSelectFileButtons[file].posX, this->fileSelectFileButtons[file].posY);
	}
	Layout::drawCellSub(file + 2, data_ov009_020db974, 0, palette, 0, NULL, 0, NULL, 0, this->fileSelectFileButtons[file].posX, this->fileSelectFileButtons[file].posY);
	s32 stars = 0;
	if (save->flags & StoryCompleted) {
		stars = 1;
	}
	if (save->flags & StandardLevelsCompleted) {
		stars = 2;
	}
	if (save->flags & GameCompleted) {
		stars = 3;
	}
	if (stars != 0) {
		s32 index = stars - 1;
		Layout::drawCellSub(file + 17, data_ov009_020da9f0[index], 0, 0, 0, NULL, 0, NULL, 0, this->fileSelectFileButtons[file].posX, this->fileSelectFileButtons[file].posY);
	}
}
