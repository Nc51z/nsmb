#include "MPLevelSelectScene.hpp"
#include "../system/SlotHandle.hpp"
#include "../system/vblank.hpp"

extern "C" {
void func_02006ca4();
u32 func_02009acc(u32);
void func_0200e7b8(u32);
BOOL func_0200e7ac(u32);
void func_0200e7c4(u32);
void func_0201df50();
void func_02020628();
BOOL func_02046c78();
u8 func_ov052_02153a80();
void func_ov052_02153760(MPLevelSelectScene *);
void func_ov052_02153780(MPLevelSelectScene *);
void func_ov052_021539c8(MPLevelSelectScene *);
void func_ov052_02153a1c(MPLevelSelectScene *);
extern u16 data_0203bd2c;
extern u8 data_02085a58;
extern u8 data_0208b4e8;
extern u8 data_0208b4ec;
extern u8 data_0208b4f4;
extern u8 data_0208ae54[2];
extern u8 data_ov052_0215c884;
extern u8 data_ov052_0215c888;
extern u8 data_ov052_0215c88c;
extern u8 data_ov052_0215c890; // selected level
extern u8 data_ov052_0215c894;
extern u8 data_ov052_0215c898;
extern u8 data_ov052_0215c89c;
extern u8 data_ov052_0215c8a0[2];
extern const u8 data_ov052_0215aee8[3];
extern const u32 data_ov052_0215af0c[3];
extern const u32 data_ov052_0215b618[2];
extern const void *data_ov052_0215b628[2];
extern const u32 data_ov052_0215b6a0[2];
extern const void *data_ov052_0215b6b0[2];
extern const void *data_ov052_0215b728[2];
extern const u32 data_ov052_0215b788[3];
extern const void *data_ov052_0215b794[3];
extern const void *data_ov052_0215b7a0[3];
extern const u32 data_ov052_0215b7ac[3];
extern const void *data_ov052_0215b7b8[3];
extern const void *data_ov052_0215b7c4[5];
extern const void *data_ov052_0215b7d8[5];
extern const u32 data_ov052_0215b7ec[8];
extern u32 data_ov052_0215b864[];
extern u32 data_ov052_0215b87c[];
extern u32 data_ov052_0215b904[];
extern u32 data_ov052_0215b914[];
extern u32 data_ov052_0215b9d4[];
extern u32 data_ov052_0215ba84[];
}
u32 func_0200696c__(u32, u16, u8, u8, u8, u32, u32, u32, u32, u8, u8, u8, u8, u8, u8, u8, u32);
namespace Nitro
{
s32 func_02055a0c(const BNBL *, u32, u32);
void *func_0206202c();
void *func_020620ac();
void *func_020621b8();
void *func_02062298();
} // namespace Nitro
namespace Layout
{
void drawCellSub(u32 cellIdx, const void *oamAttrs, u32 oamFlags, u8 palette, u8 affineSet, const Vec2_32 *scale, u16 rot, const s16 *rotCenter,
		 u8 oamSettings, s32 x, s32 y);
} // namespace Layout

inline void drawCell(u32 cell, const void *oamAttrs, u8 palette, s32 x, s32 y)
{
	Layout::drawCellSub(cell, oamAttrs, 0, palette, 0, NULL, 0, NULL, 0, x, y);
}

inline void clearMemory(void *dst, u32 size)
{
	Nitro::func_02066fe8(dst, 0, size);
}

inline bool isTouching()
{
	return data_0208b4f0 != 0 && data_0208b4ec != 0;
}

inline void selectPrevious(u8 &value)
{
	if (value == 0) {
		value = 2;
	} else {
		value--;
	}
}

inline void selectNext(u8 &value)
{
	if (value == 2) {
		value = 0;
	} else {
		value++;
	}
}

SlotHandle data_ov052_0215c8ac;

void *MPLevelSelectScene::create()
{
	return new MPLevelSelectScene();
}

void MPLevelSelectScene::func_ov052_02155cf8()
{
	void *uVar1 = Nitro::func_02061f2c();
	FS::loadFileLZ77(0xc90d, uVar1);
	uVar1 = Nitro::func_02061f84();
	FS::loadFileLZ77(0xc90d, uVar1);
	FS::loadFileLZ77(0xc920, (void *)0x6600000);
}

void MPLevelSelectScene::func_ov052_02155c9c()
{
	// TODO, these are paletes, how best to define them?
	FS::loadFileLZ77(0xc90e, (void *)0x05000000);
	FS::loadFileLZ77(0xc910, (void *)0x05000200);
	Nitro::func_02066f28((void *)0x05000000, (void *)0x05000400, 0xe0);
	Nitro::func_02066f28((void *)0x05000200, (void *)0x05000600, 0x1a0);
}

void MPLevelSelectScene::func_ov052_02155ba8()
{
	FS::loadFileLZ77(0xc916, Nitro::func_020621b8());
	FS::loadFileLZ77(0xc90c, Nitro::func_020620ac());
	FS::loadFileLZ77(0xc913, Nitro::func_02062298());
	this->tilemap = FS::Cache::loadFile(0xc912, true);
	this->tilemapSize = func_02009acc(0xc912);
	MI_CpuCopy8(this->tilemap, Nitro::func_02062244(), this->tilemapSize);
	FS::loadFileLZ77(0xc915, (u8 *)Nitro::func_02062244() + 0x800);
	Nitro::func_02066fe8((u8 *)Nitro::func_02062244() + 0x1000, 0, 0x1000);
	FS::loadFileLZ77(0xc911, (void *)Nitro::func_02062138());
	FS::loadFileLZ77(0xc914, (u8 *)Nitro::func_02062138() + 0x800);
	Nitro::func_02066fe8((u8 *)Nitro::func_02062138() + 0x1000, 0, 0x1000);
	FS::loadFileLZ77(0xc90f, Nitro::func_0206202c());
}

struct data_0208588c_ {
	u32 _0[2];
	u32 _1[2];
};
data_0208588c_ data_0208588c;
void MPLevelSelectScene::func_ov052_02155b00() {
  if ((this->step == 0) || (this->step == 0x10)) {
    void* uVar1 = FS::Cache::loadFile(0xc91c, false);
    void* uVar2 = FS::Cache::loadFile(0xc91d, false);
    Layout::initSub(nullptr,uVar2,uVar1);
  }
  else {
    void* uVar1 = FS::Cache::loadFile(0xc91e, false);
    void* uVar2 = FS::Cache::loadFile(0xc91f, false);
    Layout::initSub(nullptr, uVar2,uVar1);
  }
  this->_70 = (u32)Layout::bncl[1] + 8;
  return;
}

MPLevelSelectScene::MPLevelSelectScene()
{
}

MPLevelSelectScene::~MPLevelSelectScene()
{
}

void MPLevelSelectScene::func_ov052_02153ab8()
{
	this->func_ov052_02153b44();
}

void MPLevelSelectScene::func_ov052_02153ac4()
{
	this->func_ov052_02153b44();
}

void MPLevelSelectScene::func_ov052_02153b38()
{
	this->func_ov052_02153b44();
}

void MPLevelSelectScene::func_ov052_02153cfc()
{
	this->func_ov052_02153b44();
}

void MPLevelSelectScene::func_ov052_02153d08()
{
	this->func_ov052_02153b44();
}

void MPLevelSelectScene::func_ov052_02153d38()
{
	this->func_ov052_02153b44();
}

void MPLevelSelectScene::func_ov052_02153d14()
{
	this->func_ov052_02153d5c();
}

void MPLevelSelectScene::func_ov052_02153d20()
{
	this->func_ov052_02153d5c();
}

void MPLevelSelectScene::func_ov052_02153d2c()
{
	this->func_ov052_02153d5c();
}

void MPLevelSelectScene::func_ov052_02153d44()
{
	this->func_ov052_02153d5c();
}

void MPLevelSelectScene::func_ov052_02153d50()
{
	this->func_ov052_02153d5c();
}

void MPLevelSelectScene::func_ov052_02154220()
{
	this->func_ov052_02153d5c();
}

void MPLevelSelectScene::func_ov052_0215422c()
{
	this->func_ov052_02153d5c();
}

void MPLevelSelectScene::func_ov052_02154238()
{
	this->func_ov052_02153d5c();
}

void MPLevelSelectScene::func_ov052_02154244()
{
	this->func_ov052_02153d5c();
}

void MPLevelSelectScene::func_ov052_02153ad0()
{
	if (data_ov052_0215c888 == 0) {
		this->func_ov052_02153d5c();
	} else {
		this->func_ov052_02153b44();
	}
}

void MPLevelSelectScene::func_ov052_02153b04()
{
	if (data_ov052_0215c888 == 0) {
		this->func_ov052_02153d5c();
	} else {
		this->func_ov052_02153b44();
	}
}

void MPLevelSelectScene::func_ov052_02153b44()
{
	s32 y = -(this->scroll.y >> 12);
	this->a.func_02018060();
	drawCell(1, data_ov052_0215b7c4[data_ov052_0215c884], 0, 0, y);
	drawCell(0, data_ov052_0215ba84, 0, 0, y);
	for (s32 i = 0; i < 5; i++) {
		u8 palette;
		if (i == data_ov052_0215c890 && this->step >= 7 && this->step <= 10 && !this->canceled) {
			palette = 1;
		} else {
			palette = 0;
		}
		drawCell(i + 6, data_ov052_0215b7d8[i], palette, 0, y);
	}
	if (func_02046c78() == 1 && data_ov052_0215c884 == 0) {
		u8 palette;
		if (this->canceled == 1) {
			palette = 1;
		} else {
			palette = 0;
		}
		drawCell(11, data_ov052_0215b87c, palette, 0, -y);
	}
	System::setSubBGPosition(1, this->_138.x >> 12, this->_138.y >> 12);
	System::setSubBGPosition(2, this->scroll.x >> 12, -y);
}

void MPLevelSelectScene::func_ov052_02153d5c()
{
	s32 y = -(this->scroll.y >> 12);
	s32 buttonX = -(this->_138.x >> 12);
	s32 buttonY = -(this->_138.y >> 12);
	this->a.func_02018060();
	u8 palette;
	if (this->selectedRow == 0) {
		palette = 0;
	} else {
		palette = 2;
	}
	drawCell(2, data_ov052_0215b864, palette, 0, y);
	drawCell(3, data_ov052_0215b7a0[data_ov052_0215c894], palette, 0, y);
	if (this->selectedRow == 1) {
		palette = 0;
	} else {
		palette = 2;
	}
	drawCell(6, data_ov052_0215b904, palette, 0, y);
	drawCell(data_ov052_0215b7ac[data_ov052_0215c88c], data_ov052_0215b7b8[data_ov052_0215c88c], palette, 0, y);
	if (this->selectedRow == 2) {
		palette = 0;
	} else {
		palette = 2;
	}
	u8 character = data_0208ae54[data_020887f0];
	drawCell(data_ov052_0215b618[character], data_ov052_0215b628[character], palette, 0, y);
	drawCell(data_ov052_0215b788[data_ov052_0215c89c], data_ov052_0215b794[data_ov052_0215c89c], palette, 0, y);
	if (this->selectedRow == 3) {
		palette = 0;
	} else {
		palette = 2;
	}
	drawCell(15, data_ov052_0215b914, palette, 0, y);
	drawCell(data_ov052_0215b6a0[data_ov052_0215c888], data_ov052_0215b6b0[data_ov052_0215c888], palette, 0, y);
	if (func_02046c78() == 1) {
		s32 button = Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4);
		for (s32 i = 0; i < 8; i++) {
			if (i == button - 2 || ((i >> 1) == this->selectedRow &&
						(((i & 1) == 0 && (data_02087650[Input::localConsoleID][0] & 0x20) != 0) ||
						 ((i & 1) == 1 && (data_02087650[Input::localConsoleID][0] & 0x10) != 0)))) {
				palette = 1;
			} else {
				palette = 2;
				switch (i) {
				case 0:
				case 1:
					if (this->selectedRow == 0) {
						palette = 0;
					}
					break;
				case 2:
				case 3:
					if (this->selectedRow == 1) {
						palette = 0;
					}
					break;
				case 4:
				case 5:
					if (this->selectedRow == 2) {
						palette = 0;
					}
					break;
				case 6:
				case 7:
					if (this->selectedRow == 3) {
						palette = 0;
					}
					break;
				}
			}
			drawCell(data_ov052_0215b7ec[i], data_ov052_0215b728[i & 1], palette, 0, y);
		}
		if (this->selectedRow == 4) {
			if (this->step == 4 || this->step == 18 || this->step == 17 || this->step == 12 || this->step == 13) {
				palette = 1;
			} else {
				palette = 0;
			}
		} else {
			palette = 2;
		}
		drawCell(1, data_ov052_0215b9d4, palette, buttonX, buttonY);
	}
	System::setSubBGPosition(1, -buttonX, -buttonY);
	System::setSubBGPosition(2, this->scroll.x >> 12, -y);
}

void MPLevelSelectScene::func_ov052_021544a0()
{
	if (Math::expLerp(&this->scroll.y, 0x100000, 0x300, 0x28000, 0x3000) == 0) {
		this->func_ov052_02155b00();
		this->scroll.x = 0;
		MI_CpuCopy8(this->tilemap, Nitro::func_02062244(), this->tilemapSize);
		if (func_02046c78()) {
			GXS_SetVisiblePlane(0x1e);
		} else {
			GXS_SetVisiblePlane(0x1c);
		}
		this->step = 11;
	}
	this->updateScroll();
}

void MPLevelSelectScene::func_ov052_0215454c()
{
	if (Math::expLerp(&this->scroll.y, -0xa000, 0x400, 0x28000, 0x1000) == 0) {
		this->step = 16;
	}
	this->updateScroll();
}

void MPLevelSelectScene::func_ov052_0215459c()
{
	func_02020580(0, data_ov052_0215af0c[data_ov052_0215c89c]);
	func_02020580(1, data_ov052_0215af0c[data_ov052_0215c89c]);
	u32 vsMode = data_02085a84;
	func_0200696c__(15, (u8)vsMode, 9, func_ov052_02153a80(), 0, data_020887f0, 3, data_0208ae54[0], data_0208ae54[1], 0, 0xff, 1, 1, 0xff, 0, 0, -1);
	GlobalFader.func_02007c44();
	GlobalFader.func_02007bfc();
	data_02085a58 = 0;
	func_02011e3c(30);
}

void MPLevelSelectScene::func_ov052_02154698()
{
	if (!GlobalFader.func_02007c68()) {
		return;
	}
	if (this->step == 8) {
		this->step = 9;
	} else {
		this->step = 0;
	}
}

void MPLevelSelectScene::func_ov052_021546d0()
{
	if (this->timer == 0) {
		if (this->canceled) {
			GXS_SetVisiblePlane(0x1c);
			this->selectedRow = 0;
			data_ov052_0215c890 = 0;
			this->step = 15;
			u32 messageID = func_02046c78() ? 10 : 11;
			this->a.func_02017e14(&messageID);
		} else {
			func_ov052_02153a1c(this);
		}
	} else {
		this->timer--;
	}
}

void MPLevelSelectScene::func_ov052_0215476c()
{
	u8 oldStep;
	u8 oldLevel = data_ov052_0215c890;
	oldStep = this->step;
	if (isTouching()) {
		s32 button = Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4);
		switch (button) {
		case 0:
		case 1:
		case 2:
		case 3:
		case 4:
			data_ov052_0215c890 = button;
			this->step = 7;
			func_ov052_02153760(this);
			break;
		case 5:
			if (data_ov052_0215c884 == 0) {
				this->canceled = true;
				this->step = 7;
			}
			break;
		}
	} else {
		u16 keys = data_02087650[0][1];
		if ((keys & 2) != 0) {
			if (data_ov052_0215c884 == 0) {
				this->canceled = true;
				this->step = 7;
			}
		} else if ((keys & 1) != 0) {
			this->step = 7;
			func_ov052_02153760(this);
		} else {
			switch (oldLevel) {
			case 0:
				if ((keys & 0x10) != 0) {
					data_ov052_0215c890 = 1;
				} else if ((keys & 0x80) != 0) {
					data_ov052_0215c890 = 3;
				}
				break;
			case 1:
				if ((keys & 0x20) != 0) {
					data_ov052_0215c890 = 0;
				} else if ((keys & 0x10) != 0) {
					data_ov052_0215c890 = 2;
				} else if ((keys & 0x80) != 0) {
					data_ov052_0215c890 = 4;
				}
				break;
			case 2:
				if ((keys & 0x20) != 0) {
					data_ov052_0215c890 = 1;
				} else if ((keys & 0x80) != 0) {
					data_ov052_0215c890 = 4;
				}
				break;
			case 3:
				if ((keys & 0x10) != 0) {
					data_ov052_0215c890 = 4;
				} else if ((keys & 0x40) != 0) {
					data_ov052_0215c890 = 0;
				}
				break;
			case 4:
				if ((keys & 0x20) != 0) {
					data_ov052_0215c890 = 3;
				} else if ((keys & 0x40) != 0) {
					data_ov052_0215c890 = 1;
				}
				break;
			}
		}
	}
	func_ov052_021539c8(this);
	if (oldStep != this->step) {
		this->timer = 30;
		if (this->canceled) {
			func_02012398(0xea, 0);
		} else {
			func_02012398(0xe9, 0);
		}
	} else if (oldLevel != data_ov052_0215c890) {
		func_02012398(0xe5, 0);
	}
}

void MPLevelSelectScene::func_ov052_021549f8()
{
	GXS_SetVisiblePlane(0x1e);
	this->step = 6;
	func_ov052_021539c8(this);
}

void MPLevelSelectScene::func_ov052_02154a24()
{
	this->func_ov052_021554dc();
	if (this->scroll.y != 0) {
		this->updateScroll();
		return;
	}
	func_ov052_021539c8(this);
	this->step = 19;
}

void MPLevelSelectScene::func_ov052_02154a60()
{
	this->func_ov052_02155ba8();
	GXS_SetVisiblePlane(0x1c);
	clearMemory(Nitro::func_02062244(), this->tilemapSize);
	this->scroll.x = 0x100000;
	func_ov052_02153780(this);
	this->step = 14;
	this->canceled = false;
	u32 messageID = func_02046c78() ? 12 : 13;
	this->a.func_02017e14(&messageID);
	this->updateScroll();
}

void MPLevelSelectScene::func_ov052_02154af4()
{
	if (Math::expLerp(&this->scroll.y, 0x100000, 0x300, 0x28000, 0x3000) == 0) {
		MI_CpuCopy8((void *)0x50004ba, (void *)0x50004b4, 6);
		this->step = 5;
		this->func_ov052_02155b00();
	}
	this->updateScroll();
}

void MPLevelSelectScene::func_ov052_02154b64()
{
	if (Math::expLerp(&this->scroll.y, -0xa000, 0x300, 0x28000, 0x3000) == 0) {
		this->step = 13;
	}
	this->updateScroll();
}

void MPLevelSelectScene::func_ov052_02154bb4()
{
	if (this->timer == 0) {
		if (data_ov052_0215c888 != 0) {
			this->step = 12;
		} else {
			data_ov052_0215c890 = (Wifi::random() & 0x7fff) * 5 >> 15;
			func_ov052_02153a1c(this);
		}
	} else {
		this->timer--;
	}
	this->updateScroll();
}

void MPLevelSelectScene::func_ov052_02154c34()
{
	this->_138.set(-this->_144 << 12);
	if (this->_144 == 0) {
		this->step = 4;
		this->timer = 30;
	}
}

void MPLevelSelectScene::func_ov052_02154c68()
{
	this->_138.set((this->_144 - 3) << 12);
	if (this->_144 == 0) {
		this->step = 18;
		this->_144 = 3;
	}
}

void MPLevelSelectScene::func_ov052_02154c9c()
{
	u8 old888, oldStep, oldRow, old894, old88c, old89c;
	old894 = data_ov052_0215c894;
	old88c = data_ov052_0215c88c;
	old89c = data_ov052_0215c89c;
	old888 = data_ov052_0215c888;
	oldStep = this->step;
	oldRow = this->selectedRow;
	if (isTouching()) {
		switch (Nitro::func_02055a0c(Layout::bnbl[1], data_0208b4e8, data_0208b4f4)) {
		case 0:
			break;
		case 2:
			this->selectedRow = 0;
			selectPrevious(data_ov052_0215c894);
			break;
		case 3:
			this->selectedRow = 0;
			selectNext(data_ov052_0215c894);
			break;
		case 4:
			this->selectedRow = 1;
			selectPrevious(data_ov052_0215c88c);
			break;
		case 5:
			this->selectedRow = 1;
			selectNext(data_ov052_0215c88c);
			break;
		case 6:
			this->selectedRow = 2;
			selectPrevious(data_ov052_0215c89c);
			break;
		case 7:
			this->selectedRow = 2;
			selectNext(data_ov052_0215c89c);
			break;
		case 8:
		case 9:
			this->selectedRow = 3;
			data_ov052_0215c888 ^= 1;
			break;
		case 1:
			this->step = 17;
			this->selectedRow = 4;
			break;
		}
	} else {
		u16 keys = data_02087650[0][1];
		if ((keys & 1) != 0) {
			if (oldRow == 4) {
				this->step = 17;
			} else {
				this->selectedRow++;
			}
		} else if ((keys & 0x80) != 0) {
			if (oldRow != 4) {
				this->selectedRow++;
			}
		} else if ((keys & 0x40) != 0) {
			if (oldRow != 0) {
				this->selectedRow--;
			}
		} else if ((keys & 0x20) != 0) {
			switch (oldRow) {
			case 0:
				if (old894 == 0) {
					data_ov052_0215c894 = 2;
				} else {
					data_ov052_0215c894--;
				}
				break;
			case 1:
				if (old88c == 0) {
					data_ov052_0215c88c = 2;
				} else {
					data_ov052_0215c88c--;
				}
				break;
			case 2:
				if (old89c == 0) {
					data_ov052_0215c89c = 2;
				} else {
					data_ov052_0215c89c--;
				}
				break;
			case 3:
				data_ov052_0215c888 ^= 1;
				break;
			}
		} else if ((keys & 0x10) != 0) {
			switch (oldRow) {
			case 0:
				if (old894 == 2) {
					data_ov052_0215c894 = 0;
				} else {
					data_ov052_0215c894++;
				}
				break;
			case 1:
				if (old88c == 2) {
					data_ov052_0215c88c = 0;
				} else {
					data_ov052_0215c88c++;
				}
				break;
			case 2:
				if (old89c == 2) {
					data_ov052_0215c89c = 0;
				} else {
					data_ov052_0215c89c++;
				}
				break;
			case 3:
				data_ov052_0215c888 ^= 1;
				break;
			}
		}
	}
	if (oldStep != this->step) {
		this->_144 = 3;
		MI_CpuCopy8((void *)0x5000474, (void *)0x50004b4, 6);
		func_02012398(0xe9, 0);
	} else if (old894 != data_ov052_0215c894 || old88c != data_ov052_0215c88c || old89c != data_ov052_0215c89c ||
		   old888 != data_ov052_0215c888 || oldRow != this->selectedRow) {
		func_02012398(0xe5, 0);
	}
	if (this->selectedRow >= 4) {
		System::setSubBGPosition(0, 0, 0x40);
	} else {
		System::setSubBGPosition(0, 0, this->selectedRow * -36);
	}
	if (oldRow != this->selectedRow) {
		if (this->selectedRow == 4) {
			MI_CpuCopy8((void *)0x5000454, (void *)0x50004b4, 6);
		} else if (oldRow == 4) {
			MI_CpuCopy8((void *)0x50004ba, (void *)0x50004b4, 6);
		}
	}
	this->updateScroll();
}

void MPLevelSelectScene::func_ov052_0215515c()
{
	this->step = 3;
	this->updateScroll();
}

void MPLevelSelectScene::func_ov052_02155178()
{
	this->func_ov052_021554dc();
	this->updateScroll();
	if (this->scroll.y != 0) {
		return;
	}
	this->step = 2;
	if (func_02046c78()) {
		GXS_SetVisiblePlane(0x1f);
	} else {
		GXS_SetVisiblePlane(0x1d);
	}
}

void MPLevelSelectScene::func_ov052_021551e4()
{
	if (!func_0200e7ac(1)) {
		return;
	}
	func_0200e7b8(1);
	this->step = 11;
}

void MPLevelSelectScene::func_ov052_02155210()
{
	this->func_ov052_021554dc();
	this->updateScroll();
	if (!GlobalFader.isComplete()) {
		return;
	}
	if (data_02085a84 == 0) {
		this->step = 11;
		return;
	}
	func_0200e7c4(1);
	this->step = 1;
}

void MPLevelSelectScene::func_ov052_021554dc()
{
	if (this->_144 != 0) {
		return;
	}
	Math::expLerp(&this->scroll.y, 0, 0x400, 0x28000, 0x5000);
}

s32 MPLevelSelectScene::onCreate()
{
	func_02006ca4();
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
	Nitro::func_020613c8(0x80);
	Nitro::func_0206134c(0x100);
	Nitro::func_02060d78(1, 0, 0);
	Nitro::func_02060d5c(0);
	data_02085a88 = 0x1c;
	GX_SetVisiblePlane(0x1c);
	if (func_02046c78()) {
		GXS_SetVisiblePlane(0x1e);
	} else {
		GXS_SetVisiblePlane(0x1c);
	}
	GX_SetOBJVRamModeChar(0x200010);
	REG_DISPCNT_SUB = (REG_DISPCNT_SUB & 0xffcfffef) | 0x10;
	REG_DISPCNT &= ~0x07000000;
	REG_DISPCNT = (REG_DISPCNT & ~0x38000000) | 0x08000000;
	G2_SetBG2Priority(0);
	G2_SetBG3Priority(1);
	G2S_SetBG0Priority(0);
	G2S_SetBG1Priority(1);
	G2S_SetBG2Priority(2);
	G2S_SetBG3Priority(3);
	REG_BG2CNT = (REG_BG2CNT & 0x43) | 0x4;
	REG_BG3CNT = (REG_BG3CNT & 0x43) | 0x104;
	REG_BG0CNT_SUB = (REG_BG0CNT_SUB & 0x43) | 0x600;
	REG_BG1CNT_SUB = (REG_BG1CNT_SUB & 0x43) | 0xc700;
	REG_BG2CNT_SUB = (REG_BG2CNT_SUB & 0x43) | 0xcb00;
	REG_BG3CNT_SUB = (REG_BG3CNT_SUB & 0x43) | 0xf00;
	REG_BG2CNT &= ~0x40;
	REG_BG3CNT &= ~0x40;
	REG_BG0CNT_SUB &= ~0x40;
	REG_BG1CNT_SUB &= ~0x40;
	REG_BG2CNT_SUB &= ~0x40;
	REG_BG3CNT_SUB &= ~0x40;
	this->func_ov052_02155cf8();
	this->func_ov052_02155ba8();
	this->func_ov052_02155b00();
	this->_144 = 30;
	this->scroll.x = 0;
	this->scroll.y = 0x100000;
	this->updateScroll();
	s32 x = this->scroll.x >> 12;
	s32 y = this->scroll.y >> 12;
	*(vu32 *)0x4000014 = 0;
	*(vu32 *)0x4000018 = 0;
	*(vu32 *)0x4001010 = 0;
	*(vu32 *)0x4001014 = (x & 0x1ff) | ((y << 16) & 0x1ff0000);
	*(vu32 *)0x4001018 = (x & 0x1ff) | ((y << 16) & 0x1ff0000);
	*(vu32 *)0x400101c = 0;
	func_02020628();
	func_0201df50();
	this->func_ov052_02155c9c();
	this->a.func_020180c0(4);
	u32 messageID = func_02046c78() ? 10 : 11;
	this->a.func_02017e14(&messageID);
	if (data_0203bd2c == 6 || data_0203bd2c == 1 || data_0203bd2c == 10) {
		this->selectedRow = 0;
		data_ov052_0215c890 = 0;
		if (data_0203bd2c != 10) {
			data_ov052_0215c894 = 1;
			data_ov052_0215c88c = 1;
			data_ov052_0215c89c = 2;
			data_ov052_0215c888 = 1;
		}
		data_ov052_0215c884 = 0;
		data_ov052_0215c8a0[0] = 0;
		data_ov052_0215c8a0[1] = 0;
		data_ov052_0215c898 = 0;
		this->step = 0;
	} else if (data_0203bd2c == 3) {
		if (data_ov052_0215c888 == 0) {
			// Pick a random level among those not played yet
			u8 count = data_ov052_0215aee8[data_ov052_0215c894] * 2 - 1 - data_ov052_0215c884;
			u8 pick = count * (Wifi::random() & 0x7fff) >> 15;
			u8 played = data_ov052_0215c898;
			s32 level;
			s32 index = 0;
			for (level = 0; level < 5; level++) {
				if ((played & (1 << level)) == 0) {
					if (index == pick) {
						break;
					}
					index++;
				}
			}
			data_ov052_0215c890 = level;
			func_ov052_02153a1c(this);
			return 1;
		}
		this->step = 5;
		this->func_ov052_02155b00();
	}
	System::setupSubBGVBlank();
	func_02011e7c(31, 0);
	this->_5c = 32;
	return 1;
}

s32 MPLevelSelectScene::onDestroy() {
	func_020180a4(&this->a);
  	func_02005700();
	return true;
}

void MPLevelSelectScene::pendingDestroy() {
}

//void (Object229::*data_ov099_02186614[4])() = {
//    Object229::func_ov099_021860f0,
//    Object229::func_ov099_02186080,
//    Object229::func_ov099_02186028,
//    Object229::func_ov099_02185fb4,
//};

s32 MPLevelSelectScene::onUpdate() {
	static void (MPLevelSelectScene::*ptmfs[20])() = {
		&MPLevelSelectScene::func_ov052_02155210,
		&MPLevelSelectScene::func_ov052_021551e4,
		&MPLevelSelectScene::func_ov052_0215515c,
		&MPLevelSelectScene::func_ov052_02154c9c,
		&MPLevelSelectScene::func_ov052_02154bb4,
		&MPLevelSelectScene::func_ov052_02154a60,
		&MPLevelSelectScene::func_ov052_0215476c,
		&MPLevelSelectScene::func_ov052_021546d0,
		&MPLevelSelectScene::func_ov052_02154698,
		&MPLevelSelectScene::func_ov052_0215459c,
		&MPLevelSelectScene::func_ov052_02154698,
		&MPLevelSelectScene::func_ov052_02155178,
		&MPLevelSelectScene::func_ov052_02154b64,
		&MPLevelSelectScene::func_ov052_02154af4,
		&MPLevelSelectScene::func_ov052_02154a24,
		&MPLevelSelectScene::func_ov052_0215454c,
		&MPLevelSelectScene::func_ov052_021544a0,
		&MPLevelSelectScene::func_ov052_02154c68,
		&MPLevelSelectScene::func_ov052_02154c34,
		&MPLevelSelectScene::func_ov052_021549f8
	};
	func_02021808();
	if (this->_144 > 0) {
		this->_144 -= 1;
	}
	(this->*ptmfs[this->step])();
	return 1;
}

s32 MPLevelSelectScene::onRender() {
	static void (MPLevelSelectScene::*ptmfs[20])() = {
		&MPLevelSelectScene::func_ov052_02154244,
		&MPLevelSelectScene::func_ov052_02154238,
		&MPLevelSelectScene::func_ov052_02154220,
		&MPLevelSelectScene::func_ov052_02153d5c,
		&MPLevelSelectScene::func_ov052_02153d14,
		&MPLevelSelectScene::func_ov052_02153d08,
		&MPLevelSelectScene::func_ov052_02153b44,
		&MPLevelSelectScene::func_ov052_02153b38,
		&MPLevelSelectScene::func_ov052_02153b04,
		&MPLevelSelectScene::func_ov052_02153ad0,
		&MPLevelSelectScene::func_ov052_02153b04,
		&MPLevelSelectScene::func_ov052_0215422c,
		&MPLevelSelectScene::func_ov052_02153d2c,
		&MPLevelSelectScene::func_ov052_02153d20,
		&MPLevelSelectScene::func_ov052_02153cfc,
		&MPLevelSelectScene::func_ov052_02153ac4,
		&MPLevelSelectScene::func_ov052_02153ab8,
		&MPLevelSelectScene::func_ov052_02153d50,
		&MPLevelSelectScene::func_ov052_02153d44,
		&MPLevelSelectScene::func_ov052_02153d38
	};
	(this->*ptmfs[this->step])();
	return true;
}
