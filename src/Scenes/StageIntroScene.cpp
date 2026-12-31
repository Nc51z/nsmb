#include "StageIntroScene.hpp"
#include "../system/app.hpp"
#include "../Heap.hpp"

extern "C" u32 func_02004cb8(u32, u32, u32, u32, u32);

struct OAMEntry {
	u16 attr0;
	u16 attr1;
	union {
		u32 word;
		struct {
			u16 attr2;
			u16 _6;
		};
		struct {
			u32 character : 10;
			u32 priority : 2;
			u32 palette : 4;
		};
	};
};

extern "C" {
s32 func_02020260(s32);
s32 func_02020570(s32);
void func_02044b20(Heap *, void *);
u32 func_02044cc8(Heap *, void *);
void func_02007684(void *, u32);
void func_0204c0ac(void *);
void func_ov054_0215e444();
void func_ov054_0215f0c4(StageIntroScene *);
void func_ov054_0215eea0(u32);
extern Heap *data_0208b730;
extern u32 data_02088b54;
extern u32 data_02085a9c;
extern u32 data_02085c28;
extern OAMEntry *data_ov054_0216cca8[10];
extern void *data_ov054_0216cd20[];
extern void *data_ov054_0216cd24[];
extern OAMEntry data_ov054_0216efe4[7];
extern OAMEntry data_ov054_0216f01c[7];
extern OAMEntry data_ov054_0216f054[];
extern u16 data_ov054_02171720;
extern u16 data_ov054_02171724;
}
u8 func_02004c30();
namespace Nitro
{
u64 func_01ffa9a0();
void func_02063a20(void *, u32, u32);
} // namespace Nitro
namespace Layout
{
void drawCellMain(u32 cellIdx, const void *oamAttrs, u32 oamFlags, u8 palette, u8 affineSet, const Vec2_32 *scale, u16 rot, const s16 *rotCenter,
		  u8 oamSettings, s32 x, s32 y);
} // namespace Layout

inline void setCharacter(OAMEntry &entry, u16 character)
{
	entry.attr2 = (entry.attr2 & ~0x3ff) | (character & 0x3ff);
}

void StageIntroScene::func_ov054_02152ec4(StageIntroScene *scene)
{
	func_ov054_0215f0c4(scene);
	func_ov054_0215eea0(scene->settings);
}

void *StageIntroScene::create()
{
	return new StageIntroScene();
}

StageIntroScene::StageIntroScene()
{
}

StageIntroScene::~StageIntroScene()
{
}

s32 StageIntroScene::onCreate()
{
	App::sleepControl |= 0x20;
	data_02088b54 |= 1;
	GX_SetPower(0x20e);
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
	Nitro::func_02061588(6);
	Nitro::func_02061ac4(8);
	Nitro::func_02061494(0x10);
	Nitro::func_02061958(1);
	Nitro::func_02061844(0x40);
	Nitro::func_0206178c(0x20);
	G2_BG0Mosaic(FALSE);
	G2_BG1Mosaic(FALSE);
	G2_BG2Mosaic(FALSE);
	G2_BG3Mosaic(FALSE);
	GX_SetOBJVRamModeChar(0x200010);
	REG_DISPCNT = REG_DISPCNT & 0xffbfff9f | 0x20;
	Nitro::func_02056f40(2, 1);
	Nitro::func_020571c4(0x10000, 1);
	Nitro::func_02060d78(1, 5, 1);
	REG_POWER_CNT |= 0x8000;
	GX_SetVisiblePlane(0x10);
	data_02085a88 = 0x10;
	G2_SetBG0Priority(0);
	G2_SetBG1Priority(3);
	G2_SetBG2Priority(1);
	G2_SetBG3Priority(2);
	Nitro_::func_02063af0(&data_ov054_02171724, 0, 2);
	void *file = FS::loadExtFile(0x77a);
	u32 size = func_02044cc8(data_0208b730, file);
	this->bncl = data_0208b730->allocate(size, -4);
	MI_CpuCopy8(file, this->bncl, size);
	FS::unloadFile(file);
	Layout::bncl[0] = (BNCL *)this->bncl;
	func_0200b87c();
	data_02087700 = 0x1c000;
	func_0200b83c(2);
	u8 *palette = new u8[0x200];
	FS::loadFileLZ77(0x73a, palette);
	func_02007684(palette, 0x200);
	Nitro::func_02063a20(palette, 0, 0x200);
	func_0204c0ac(palette);
	Nitro::func_02063a88((u32)&data_ov054_02171720, 0, 2);
	this->startTick = Nitro::func_01ffa9a0();
	GlobalFader.func_02007bd8();
	data_02085c28 = 0x10;
	func_02004cb8((u32)&StageIntroScene::func_ov054_02152ec4, (u32)this, 17, 0, 0x2000);
	return 1;
}

s32 StageIntroScene::onDestroy()
{
	if (func_02004c30() == 0) {
		return 0;
	}
	data_02088b54 &= ~1;
	App::sleepControl &= ~0x20;
	func_02044b20(data_0208b730, this->bncl);
	if (data_0203bd30 != 3) {
		func_ov054_0215e444();
	}
	GlobalFader.func_02007bfc();
	return 1;
}

void StageIntroScene::pendingDestroy()
{
}

s32 StageIntroScene::onRender()
{
	Layout::drawCellMain(30, data_ov054_0216cd24[save.game.currentWorld], 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	Layout::drawCellMain(31, data_ov054_0216cd20[data_02085a9c], 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	Layout::drawCellMain(29, data_ov054_0216f054, 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	OAMEntry *cell = data_ov054_0216efe4;
	if (func_02020260(0) == 1) {
		cell = data_ov054_0216f01c;
	}
	OAMEntry entries[7];
	s32 lives = func_02020570(0);
	s32 tens = lives / 10;
	MI_CpuCopy8(cell, entries, sizeof(entries));
	s32 ones = lives % 10;
	setCharacter(entries[0], data_ov054_0216cca8[ones]->character);
	if (tens > 0) {
		setCharacter(entries[1], data_ov054_0216cca8[tens]->character);
	} else {
		entries[1].attr1 = (entries[1].attr1 & ~0x1ff) | 0x100;
	}
	Layout::drawCellMain(32, entries, 0, 0, 0, NULL, 0, NULL, 0, 0, 0);
	return 1;
}

s32 StageIntroScene::onUpdate()
{
	u64 elapsed = Nitro::func_01ffa9a0() - this->startTick;
	if (elapsed > 0xee8f6) {
		func_020131fc(3, this->settings);
	}
	return 1;
}
